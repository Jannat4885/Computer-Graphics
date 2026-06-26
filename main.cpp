
#include<cstdio>
#include <windows.h>
#include <GL/glut.h>
#include <math.h>
#include<bits/stdc++.h>

float angle=0.0f;
float motion = 0.0f;
float motion1_Blue= 0.0f;
float motion2_red = 0.0f;
float motion3_yellow= 0.0f;
float Rain_motionX = 0.0f;
float Rain_motionY = 00.0f;
float cloud_motion=0.0f;
float UFO_Y=0;
bool isNight=false;
void init()
{
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Sky color
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-600, 600, -500, 500); // Set ortho2D range
}

void circle(float radius, float xc, float yc, float r, float g, float b)
{
    glBegin(GL_POLYGON);
    for (int i = 0; i < 200; i++)
    {
        glColor3ub(r, g, b);
        float pi = 3.1416;
        float A = (i * 2 * pi) / 200;
        float x = radius * cos(A);
        float y = radius * sin(A);
        glVertex2f(x + xc, y + yc);
    }
    glEnd();
}
void Road() //Rd
{
    //Horizontal Road
    glBegin(GL_POLYGON);
    glColor3ub(51, 51, 51);
    glVertex2f(-600,-400);//K
    glVertex2f(-600,-200);//E
    glVertex2f(600,-200);//F
    glVertex2f(600,-400);//C
    glVertex2f;//
    glEnd();

    //Left side Block At Escalator ending
    glBegin(GL_POLYGON);
    glColor3ub(68,68,68);
    glVertex2f(-118,-190);//G
    glVertex2f(-108,-140);//J_{3}
    glVertex2f(-150,-140);//L_{1}
    glVertex2f(-150,-190);//M
    glVertex2f;//
    glEnd();

    //Right side Block At Escalator ending
    glBegin(GL_POLYGON);
    glColor3ub(68, 68, 68);
    glVertex2f(108,-140);//K_{3}
    glVertex2f(150,-140);//L_{3}
    glVertex2f(150,-190);//N
    glVertex2f(118,-190);//H
    glEnd();

    // Footpath block white Line 1 Horizontal
    glBegin(GL_POLYGON);
    glColor3ub(255, 255, 255);
    glVertex2f(-600, -200); // E
    glVertex2f(-600, -190); // K_{1}
    glVertex2f(600, -190); // J_{1}
    glVertex2f(600, -200); // M
    glEnd();

    int X = 100;
    int startX = -570;

    // Loop to create black blocks
    for (int i = 0; i < 13; i++)
    {
        glBegin(GL_POLYGON);
        glColor3ub(0, 0, 0);
        glVertex2f(startX + i * X, -190); // M_{1}
        glVertex2f(startX + i * X + 30, -190); // O_{1}
        glVertex2f(startX + i * X + 30, -200); // P_{1}
        glVertex2f(startX + i * X, -200); // N_{1}
        glEnd();
    }

    // Footpath block white Line 2 Horizontal
    glBegin(GL_POLYGON);
    glColor3ub(255, 255, 255);
    glVertex2f(-600, -200 - 210.5); // E
    glVertex2f(-600, -190 - 210.5); // K_{1}
    glVertex2f(600, -190 - 210.5); // J_{1}
    glVertex2f(600, -200 - 210.5); // M
    glEnd();

    int stepSize = 100;
    int initialX = -570;

    // Loop to create multiple black blocks
    for (int i = 0; i < 13; i++)
    {
        glBegin(GL_POLYGON);
        glColor3ub(0, 0, 0);
        glVertex2f(initialX + i * stepSize, -190 - 210.5); // M_{1}
        glVertex2f(initialX + i * stepSize + 30, -190 - 210.5); // O_{1}
        glVertex2f(initialX + i * stepSize + 30, -200 - 210.5); // P_{1}
        glVertex2f(initialX + i * stepSize, -200 - 210.5); // N_{1}
        glEnd();
    }

    //Verticle Road
    glBegin(GL_POLYGON);
    glColor3ub(51, 51, 51);
    glVertex2f(-120,-200);//G
    glVertex2f(-80,40);//I
    glVertex2f(80,40);//J
    glVertex2f(120,-200);//H
    glVertex2f;//
    glEnd();

    //Mid Lines
    int x = 200;
    glLineWidth(6);

    for(int i = 0; i<7; i++)
    {
        glBegin(GL_LINES);
        if(isNight)
        {
            glColor3ub(236, 230, 58);
        }
        else
            glColor3ub(255,255,255);
        glVertex2f(-600+x*i,-300);//Q
        glVertex2f(-500+x*i,-300);//R
        glEnd();
    }

    //Mid Line Horizontal
    glBegin(GL_LINES);
    if(isNight)
    {
        glColor3ub(236, 230, 58);
    }
    else
        glColor3ub(255,255,255);
    glVertex2f(0,-150);//H1
    glVertex2f(0,-50);//I1
    glEnd();

    glBegin(GL_LINES);
    if(isNight)
    {
        glColor3ub(236, 230, 58);
    }
    else
        glColor3ub(255,255,255);
    glVertex2f(0,-150+170);//H1
    glVertex2f(0,-50+44);//I1
    glEnd();
}
void Moon() //Mn
{
    float centerX = 480;
    float centerY = 420.0f;
    float radius = 50.0f;

    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);

    for (int i = 0; i < 90; i++)
    {
        float pi = 3.1416f;
        float A = (i *2* pi) / 90; // Calculate angle
        float x = centerX + radius * cos(A); // Calculate x-coordinate
        float y = centerY + radius * sin(A); // Calculate y-coordinate
        glVertex2f(x, y); // Add vertex
    }
    glEnd();
}
void Stars() //str
{
    // Adding some stars
    glPointSize(2.0); // Set the size of the stars
    glBegin(GL_POINTS);
    glColor3ub(255, 255, 255); // White color for stars

    glVertex2d(-400, 400);
    glVertex2d(-200, 450);
    glVertex2d(0, 425);
    glVertex2d(200, 475);
    glVertex2d(400, 425);
    glVertex2d(-450, 350);
    glVertex2d(-350, 430);
    glVertex2d(-250, 410);
    glVertex2d(-150, 470);
    glVertex2d(-50, 390);
    glVertex2d(50, 460);
    glVertex2d(150, 415);
    glVertex2d(250, 480);
    glVertex2d(350, 405);
    glVertex2d(450, 470);
    glVertex2d(450, 200);
    glVertex2d(440, 470);

    glVertex2d(-500, 460);
    glVertex2d(-300, 470);
    glVertex2d(-100, 490);
    glVertex2d(100, 410);
    glVertex2d(300, 440);
    glVertex2d(500, 460);
    glVertex2d(-550, 370);
    glVertex2d(-450, 420);
    glVertex2d(-350, 395);
    glVertex2d(-250, 460);
    glVertex2d(-150, 380);
    glVertex2d(-50, 470);
    glVertex2d(50, 430);
    glVertex2d(150, 450);
    glVertex2d(250, 390);
    glVertex2d(350, 470);
    glVertex2d(450, 440);
    glVertex2d(550, 410);
    glVertex2d(-600, 400);
    glVertex2d(600, 450);
    glEnd();
}

void Night()
{
    // Set the sky to a dark blue color
    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 139); // Dark Blue
    glVertex2d(-600, 500); // A
    glVertex2d(600, 500);  // D
    glVertex2d(600, 150);  // G_{2}
    glVertex2d(-600, 150); // F_{2}
    glEnd();
    Stars();
    Moon();
}
void Day()
{
    glBegin(GL_POLYGON);
    glColor3ub(130, 144, 172);
    glVertex2d(-600, 500); // A
    glVertex2d(600, 500);  // D
    glVertex2d(600, 150);  // G_{2}
    glVertex2d(-600, 150); // F_{2}
    glEnd();
}
void Sun() //Sn
{
    float centerX = 480;
    float centerY = 420.0f;
    float radius = 50.0f;

    glBegin(GL_POLYGON);
    glColor3ub(237, 254, 87);

    for (int i = 0; i < 90; i++)
    {
        float pi = 3.1416f;
        float A = (i *2* pi) / 90; // Calculate angle
        float x = centerX + radius * cos(A); // Calculate x-coordinate
        float y = centerY + radius * sin(A); // Calculate y-coordinate
        glVertex2f(x, y); // Add vertex
    }
    glEnd();
}

void Bulding_between_1and2() //SkyScrp_6
{

    glBegin(GL_POLYGON);
    glColor3ub(20, 143, 119);
    glVertex2f(-380,20);//A_{4}
    glVertex2f(-380,275);//W_{7}
    glVertex2f(-380,300);//Z_{7}
    glVertex2f(-372,320);//B_{8}
    glVertex2f(-360,330);//D_{8}
    glVertex2f(-350,330);//F_{8}
    glVertex2f(-350,340);//H_{8}
    glVertex2f(-340,345);//J_{8}
    glVertex2f(-330,340);//I_{8}
    glVertex2f(-330,330);//G_{8}
    glVertex2f(-320,330);//E_{8}
    glVertex2f(-312,320);//C_{8}
    glVertex2f(-304,300);//A_{8}
    glVertex2f(-304,20);//K_{8}
    glEnd();


    glLineWidth(1);
    glBegin(GL_LINES);
    glColor3ub(0,0,0);
    glVertex2f(-380,300);//Z_{7}
    glVertex2f(-304,300);//A_{8}
    glVertex2f(-380,300);//Z_{7}
    glVertex2f(-372,320);//B_{8}
    glVertex2f(-372,320);//B_{8}
    glVertex2f(-312,320);//C_{8}
    glVertex2f(-320,330);//E_{8}
    glVertex2f(-360,330);//D_{8}
    glVertex2f(-350,340);//H_{8}
    glVertex2f(-350,330);//F_{8}
    glVertex2f(-350,340);//H_{8}
    glVertex2f(-340,345);//J_{8}
    glVertex2f(-340,345);//J_{8}
    glVertex2f(-330,340);//I_{8}
    glVertex2f(-330,340);//I_{8}
    glVertex2f(-330,330);//G_{8}
    glVertex2f(-330,330);//G_{8}
    glVertex2f(-320,330);//E_{8}
    glVertex2f(-320,330);//E_{8}
    glVertex2f(-312,320);//C_{8}
    glVertex2f(-312,320);//C_{8}
    glVertex2f(-304,300);//A_{8}
    glVertex2f(-372,320);//B_{8}
    glVertex2f(-360,330);//D_{8}

    glVertex2f(-331,20);//L8
    glVertex2f(-330,330);//G_{8}
    glVertex2f(-350,330);//F_{8}
    glVertex2f(-350,20);//M_{8}


    int x=20;
    for(int i = 1; i<15; i++)
    {
        glVertex2f(-380,300-x*i);//Z_{7}
        glVertex2f(-304,300-x*i);//A_{8}
    }


    glVertex2f(-304,300);//A_{8}
    glVertex2f(-304,20);//K_{8}


    glVertex2f(-380,20);//A_{4}
    glVertex2f(-380,300);//Z_{7}

    glEnd();
    glLineWidth(1.3);
    glBegin(GL_LINES);
    glVertex2f(-340,345);//J_{8}
    glVertex2f(-340,380);//N_{8}
    glEnd();


}
void FootPath1()//Esc1
{
    //Es_1
    glBegin(GL_POLYGON);
    glColor3ub(18, 32, 75);
    glVertex2f(-600,-190);//k_{1}
    glVertex2f(600,-190);//J_{1}
    glVertex2f(600,-140);//L_{1}
    glVertex2f(-600,-140);//W_{1}
    glEnd();

}
void FootPath2()//Esc2
{
    //ES_2
    glPushMatrix();
    glTranslatef(0,-270,0);
    glBegin(GL_POLYGON);
    glColor3ub(18, 32, 75);
    glVertex2f(-600,-190);//k_{1}
    glVertex2f(600,-190);//J_{1}
    glVertex2f(600,-140);//L_{1}
    glVertex2f(-600,-140);//W_{1}
    glEnd();

    glPopMatrix();
}
void Ground() //Grnd
{
    glBegin(GL_POLYGON);
    glColor3ub(128, 128, 128);
    glVertex2f(-600,-500);//B
    glVertex2f(600,-500);//C
    glVertex2f(600,150);//G_{2}
    glVertex2f(-600,150);//F_{2}
    glEnd();
}
void Bus_Stop() //BStp
{
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    glVertex2f(-140,200);//Q_{8}
    glVertex2f(120,200);//T_{8}
    glVertex2f(120,185);//E_{9}
    glVertex2f(-140,185);//Z_{8}
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(255,255,0);
    glVertex2f(-140,185);//Z_{8}
    glVertex2f(120,185);//E_{9}
    glVertex2f(120,170);//C_{9}
    glVertex2f(-140,170);//U_{8}
    glEnd();


    glBegin(GL_POLYGON);
    glColor3ub(0, 191, 255);
    glVertex2f(-100,150);//H_{9}
    glVertex2f(80,150);//G_{9}=
    glVertex2f(80,50);//J_{9}=
    glVertex2f(-100,50);//I_{9}=
    glEnd();

    glLineWidth(2.5);
    glBegin(GL_LINES);
    glColor3ub(0,0,0);
    glVertex2f(-120,170);//V_{8}=
    glVertex2f(-120,50);//A_{9}=

    glVertex2f(100,170);//W_{8}=
    glVertex2f(100,50);//F_{9}


    glVertex2f(-100,160);//H_{9}
    glVertex2f(-100,50);//I_{9}

    glVertex2f(-35,160);//K_{9}
    glVertex2f(-35,50);//O_{9}

    glVertex2f(25,160);//L_{9}
    glVertex2f(25,50);//M_{9}

    glVertex2f(80,160);//G_{9}
    glVertex2f(80,50);//J_{9}

    glVertex2f(-100,150);//H_{9}
    glVertex2f(80,150);//G_{9}
    glEnd();
}
void Bench(int x,int y) //Bn_1,2,3,4,5
{
    glPushMatrix();
    glTranslatef(x,y,0);
    glLineWidth(2.5);
    glBegin(GL_LINES);
    glColor3ub(149, 88, 70);
    glVertex2f(-96,50);//N_{9}
    glVertex2f(-96,94);//Q_{9}

    glVertex2f(-38,94);//R_{9}
    glVertex2f(-38,50);//P_{9}
    glEnd();

    glLineWidth(2.5);
    glBegin(GL_LINES);
    glColor3ub(241, 196, 15);

    glVertex2f(-110,80+10);//S_{9}
    glVertex2f(-25,80+10);//T_{9}

    glVertex2f(-110,80);//S_{9}
    glVertex2f(-25,80);//T_{9}

    glEnd();


    glBegin(GL_POLYGON);
    glColor3ub(241, 196, 15);
    glVertex2f(-105,70);//W_{9}
    glVertex2f(-28.0186249832127+5,69.9825282637824);//A_{10}
    glVertex2f(-36.3703802696617+5,60.071778657197);//B_{10}
    glVertex2f(-115,60);//Z_{9}
    glEnd();
    glPopMatrix();
}

void skyScraper_Most_Left_Side_Back()//SkyScrp_1
{
    glPushMatrix();
    glTranslated(-1100,0,0);
    glBegin(GL_POLYGON);
    glColor3ub(26, 82, 118);
    glVertex2f(548,271); //G_{10}
    glVertex2f(597,271); //H_{10}
    glVertex2f(597,35);  //I_{10}
    glVertex2f(548,35);  //J_{10}
    glEnd();

    // window offsets
    float xOffset = 11.5;
    float yOffset = 19.1;

    //window
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 12; j++)
        {
            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(253,214,0);
            }
            else
                glColor3ub(56, 160, 187);
            glVertex2f(552 + i * xOffset, 57 + j * yOffset);
            glVertex2f(558 + i * xOffset, 57 + j * yOffset);
            glVertex2f(558 + i * xOffset, 42 + j * yOffset);
            glVertex2f(552 + i * xOffset, 42 + j * yOffset);
            glEnd();
        }
    }
    glBegin(GL_POLYGON);
    glColor3ub(26, 82, 118);
    glVertex2f(563,288);//Q_{10}
    glVertex2f(582,288);//P_{10}
    glVertex2f(582,271);//O_{10})
    glVertex2f(563,271);//R_{10}
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(26, 82, 118);
    glVertex2f(563,288);//Q_{10}
    glVertex2f(582,288);//P_{10}
    glVertex2f(573,300);//S_{10}
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(56, 160, 187);
    glVertex2f(575,273);//W_{10}
    glVertex2f(580,273);//T_{10}
    glVertex2f(580,285);//U_{10}
    glVertex2f(575,285);//V_{10}
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(56, 160, 187);
    glVertex2f(575-9,273);//W_{10}
    glVertex2f(580-9,273);//T_{10}
    glVertex2f(580-9,285);//U_{10}
    glVertex2f(575-9,285);//V_{10}
    glEnd();
    glPopMatrix();
}
void skyScraper_Most_right_Side() //SkyScrp_2
{

    glBegin(GL_POLYGON);
    glColor3ub(222, 78, 78);
    glVertex2f(548,271); //G_{10}
    glVertex2f(597,271); //H_{10}
    glVertex2f(597,35);  //I_{10}
    glVertex2f(548,35);  //J_{10}
    glEnd();

    // window offsets
    float xOffset = 11.5;
    float yOffset = 19.1;

    //window
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 12; j++)
        {
            glBegin(GL_POLYGON);
            if(isNight)
                glColor3ub(197, 191, 3);
            else
                glColor3ub(56, 160, 187);
            glVertex2f(552 + i * xOffset, 57 + j * yOffset); // Adjusted x and y positions
            glVertex2f(558 + i * xOffset, 57 + j * yOffset);
            glVertex2f(558 + i * xOffset, 42 + j * yOffset);
            glVertex2f(552 + i * xOffset, 42 + j * yOffset);
            glEnd();
        }
    }
    glBegin(GL_POLYGON);
    glColor3ub(222, 78, 78);
    glVertex2f(563,288);//Q_{10}
    glVertex2f(582,288);//P_{10}
    glVertex2f(582,271);//O_{10}
    glVertex2f(563,271);//R_{10}
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(222, 78, 78);
    glVertex2f(563,288);//Q_{10}
    glVertex2f(582,288);//P_{10}
    glVertex2f(573,300);//S_{10}
    glEnd();

    //Two Upper Window
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(197, 191, 3);
    else
        glColor3ub(56, 160, 187);
    glVertex2f(575,273);//W_{10}
    glVertex2f(580,273);//T_{10}
    glVertex2f(580,285);//U_{10}
    glVertex2f(575,285);//V_{10}
    glEnd();

    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(197, 191, 3);
    else
        glColor3ub(56, 160, 187);
    glVertex2f(575-9,273);//W_{10}
    glVertex2f(580-9,273);//T_{10}
    glVertex2f(580-9,285);//U_{10}
    glVertex2f(575-9,285);//V_{10}
    glEnd();
}
void skyScraper_Most_Left_Side() //SkyScrp_3
{

    glBegin(GL_POLYGON);
    glColor3ub(222, 78, 78);
    glVertex2f(-592,326);//D_{11}
    glVertex2f(-543,326);//E_{11}
    glVertex2f(-543,29);//G_{11}
    glVertex2f(-592,29);//F_{11}
    glEnd();

    float x = 4.8;
    glLineWidth(2);
    for(int i = 0; i<10; i++)
    {
        glBegin(GL_LINES);
        if(isNight)
            glColor3ub(200, 200, 58); // Sky blue color
        else
            glColor3ub(255,255,255);
        glVertex2f(-590+x*i,320);//I_{11}
        glVertex2f(-590+x*i,47);//H_{11}
        glEnd();
    }
    glLineWidth(1);
    glBegin(GL_LINES);
    glColor3ub(255, 255, 255);
    glVertex2f(-567,360);//J_{11}
    glVertex2f(-567,437);//T_{11}
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(222, 78, 78);
    glVertex2f(-592,326);//D_{11}
    glVertex2f(-543,326);//E_{11}
    glVertex2f(-567,363);//J_{11}
    glEnd();
}

void skyScraper_Middle()//SkyScrp_4
{
    //Right
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(41,130);//P_{12}
    glVertex2f(88,130);//M_{12}
    glVertex2f(88,293);//N_{12}
    glVertex2f(41,293);//O_{12}
    glEnd();

    //Right Top
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(37,293);//E_{13}
    glVertex2f(37,300);//F_{13}
    glVertex2f(91,300);//G_{13}
    glVertex2f(91,293);//H_{13}
    glEnd();
    //right Windows
    float Rx=10;
    float Ry=10;
    for(int i =0; i<4; i++)
    {
        for(int j=0; j<15; j++)
        {
            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(197, 191, 3);
            }
            else
            {
                glColor3ub(0,0,0);
            }
            glVertex2f(45+Rx*i,290-Ry*j);//P_{13}
            glVertex2f(53+Rx*i,290-Ry*j);//Q_{13}
            glVertex2f(53+Rx*i,283-Ry*j);//R_{13}
            glVertex2f(45+Rx*i,283-Ry*j);//S_{13}
            glEnd();
        }
    }

    //Middle
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(-37,130);//R_{12}
    glVertex2f(38,130);//Q_{12}
    glVertex2f(38,408);//S_{12}
    glVertex2f(-37,408);//T_{12}
    glEnd();

    //Middle top
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(-42,408);//I_{13}
    glVertex2f(-42,420);//J_{13}
    glVertex2f(42,420);//K_{13}
    glVertex2f(42,408);//L_{13}
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(205, 97, 85);
    glVertex2f(-32,420);//M_{13}
    glVertex2f(0,460);//O_{13}
    glVertex2f(32,420);//N_{13}
    glEnd();

    glLineWidth(1);
    glBegin(GL_LINES);
    glColor3ub(0,0,0);
    glVertex2f(0,460);//O_{13}
    glVertex2f(0,480);//K_{12}
    glEnd();

    //Middle Windows
    float Mx=15;
    float My=15;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<17; j++)
        {
            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(197, 191, 3);
            }
            else
            {
                glColor3ub(0,0,0);
            }
            glVertex2f(-27+i*Mx,390-j*My);//B_{14}
            glVertex2f(-16+i*Mx,390-j*My);//C_{14}
            glVertex2f(-16+i*Mx,400-j*My);//A_{14}
            glVertex2f(-27+i*Mx,400-j*My);//Z_{13}
            glEnd();
        }
    }


    //Left
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(-98,130);//L_{12}
    glVertex2f(-40,130);//U_{12}
    glVertex2f(-40,285);//W_{12}
    glVertex2f(-98,285);//V_{12}
    glEnd();

    //Left Top
    glBegin(GL_POLYGON);
    glColor3ub(205, 97, 85);
    glVertex2f(-102,285);//D_{13}
    glVertex2f(-102,293);//C_{13}
    glVertex2f(-37,293);//B_{13}
    glVertex2f(-37,285);//A_{13}
    glEnd();

    float Lx = 8;
    for (int i = 0; i < 15; i++)
    {
        glBegin(GL_POLYGON);
        if(isNight)
        {
            glColor3ub(197, 191, 3);
        }
        else
        {
            glColor3ub(0,0,0);
        }
        glVertex2f(-91, 277 - Ry * i+Lx); //T_{13}
        glVertex2f(-49, 277 - Ry * i+Lx); //V_{13}
        glVertex2f(-49, 270 - Ry * i+Lx); //W_{13}
        glVertex2f(-91, 270 - Ry * i+Lx); //U_{13}
        glEnd();
    }

}
void cloud() //Cd
{
    glPushMatrix();
    glScaled(0.7,0.7,1);
    glTranslated(700-cloud_motion,100,0);
    circle(50, 450, 445, 255, 255, 255);
    circle(50, 400, 445, 255, 255, 255);
    circle(50, 450, 395, 255, 255, 255);
    circle(50, 500, 395, 255, 255, 255);
    circle(50, 370, 395, 255, 255, 255);

    circle(40, 200, 320, 255, 255, 255);
    circle(35, 150, 320, 255, 255, 255);
    circle(60, 200, 270, 255, 255, 255);
    circle(30, 250, 270, 255, 255, 255);
    circle(45, 120, 270, 255, 255, 255);

    int x =100;
    int y =200;
    circle(40, 200-x, 320+y, 255, 255, 255);
    circle(35, 150-x, 320+y, 255, 255, 255);
    circle(60, 200-x, 270+y, 255, 255, 255);
    circle(30, 250-x, 270+y, 255, 255, 255);
    circle(45, 120-x, 270+y, 255, 255, 255);


    glPopMatrix();
}
void Building_2nd_Most_Right_Side() //SkyScrp_5
{
    //BOX
    glBegin(GL_POLYGON);
    glColor3ub(56,90,100);
    glVertex2f(435,301);//N_{16}
    glVertex2f(542,360);//R_{16}
    glVertex2f(542,46);//P_{16}
    glVertex2f(435,46);//Q_{16}
    glEnd();

    //Left side Color
    glBegin(GL_POLYGON);
    glColor3ub(33,62,68);
    glVertex2f(435,301);//N_{16}
    glVertex2f(463,315);//S_{16}
    glVertex2f(463,39);//O_{16}
    glVertex2f(435,46);//Q_{16}
    glEnd();

    //Window Middle
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(255, 191, 3);
    else
        glColor3ub(238,240,228);
    glVertex2f(468,294+23);//T_{16}
    glVertex2f(508,294+23);//U_{16}
    glVertex2f(508,284+23);//V_{16}
    glVertex2f(468,284+23);//W_{16}
    glEnd();


    int Diff=25;
    for(int i = 0; i<10; i++)
    {
        glBegin(GL_POLYGON);
        if(isNight)
            glColor3ub(255, 191, 3);
        else
            glColor3ub(238,240,228);
        //Middle Window
        glVertex2f(468,294-i*Diff);//T_{16}
        glVertex2f(508,294-i*Diff);//U_{16}
        glVertex2f(508,284-i*Diff);//V_{16}
        glVertex2f(468,284-i*Diff);//W_{16}
        glEnd();
        //Right Window
        glBegin(GL_POLYGON);
        glVertex2f(517,294-i*Diff);//C_{17}
        glVertex2f(537,294-i*Diff);//Z_{16}
        glVertex2f(537,283-i*Diff);//A_{17}
        glVertex2f(517,283-i*Diff);//B_{17}
        glEnd();
        //Window Left
        glBegin(GL_POLYGON);
        glVertex2f(451,294-i*Diff);//F_{17}
        glVertex2f(461,294-i*Diff);//E_{17}
        glVertex2f(461,283-i*Diff);//D_{17}
        glVertex2f(451,283-i*Diff);//G_{17}
        glEnd();
        glBegin(GL_POLYGON);
        glVertex2f(437,294-i*Diff);//F_{17}
        glVertex2f(447,294-i*Diff);//E_{17}
        glVertex2f(447,283-i*Diff);//D_{17}
        glVertex2f(437,283-i*Diff);//G_{17}
        glEnd();
    }
    //Window Right
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(255, 191, 3);
    else
        glColor3ub(238,240,228);
    glVertex2f(517,294+23);//C_{17}
    glVertex2f(537,294+23);//Z_{16}
    glVertex2f(537,283+23);//A_{17}
    glVertex2f(517,283+23);//B_{17}
    glEnd();
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(255, 191, 3);
    else
        glColor3ub(238,240,228);
    glVertex2f(517,294+23*2);//C_{17}
    glVertex2f(537,294+23*2);//Z_{16}
    glVertex2f(537,283+23*2);//A_{17}
    glVertex2f(517,283+23*2);//B_{17}
    glEnd();
}
void car_opposite_Side(int positionX, int positionY,int direction, int r, int g, int b, int Motion) //MCr_color_Direction
{
    glPushMatrix();
    glScalef(direction, 1.0, 1.0);       // Flip horizontally
    glTranslated(-Motion+positionX,-15+positionY,0);
    glBegin(GL_POLYGON);
    glColor3ub(r,g,b);//72,156,237
    glVertex2f(245,-342);//I_{17}
    glVertex2f(251,-335);//J_{17}
    glVertex2f(290,-324);//K_{17}
    glVertex2f(333,-320);//N_{17}
    glVertex2f(365,-300);//O _{17}
    glVertex2f(369,-301);//P_{17}
    glVertex2f(344,-323);//Q _{17}
    glVertex2f(406,-314);//Z_{17}
    glVertex2f(439,-307);//A_{18}
    glVertex2f(443,-316);//B_{18}
    glVertex2f(493,-319);//C_{18}
    glVertex2f(494,-323);//D_{18}
    glVertex2f(493,-337);//E_{18}
    glVertex2f(498,-343);//F_{18}
    glVertex2f(496,-349);//G_{18}
    glVertex2f(463,-359);//H_{18}
    glVertex2f(422,-362);//I_{18}
    glVertex2f(314,-362);//J_{18}
    glVertex2f(274,-361);//K_{18}
    glVertex2f(260,-360);//H_{17}
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(51,112,166);
    glVertex2f(316,-347);//M_{18}
    glVertex2f(425,-330);//N_{18}
    glVertex2f(419,-346);//O _{18}
    glVertex2f(340,-354);//P_{18}
    glVertex2f(417,-355.5);//Q _{18}
    glVertex2f(422,-362);//I_{18}
    glVertex2f(314,-362);//J_{18}
    glEnd();

    //Back Light
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(160,50,50);
    else
        glColor3ub(204,202,200);
    glVertex2f(494,-323);//D_{18}
    glVertex2f(493,-337);//E_{18}
    glVertex2f(483,-341);//T_{18}
    glVertex2f(483,-330);//S_{18}
    glEnd();
    //front Light
    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(255,255,0);
    else
        glColor3ub(204,202,200);
    glVertex2f(245,-342);//I_{17}
    glVertex2f(260,-342);//U_{18}
    glVertex2f(263,-348);//V_{18
    glVertex2f(255,-349);//W_{18}
    glEnd();

    //Front glass
    glBegin(GL_POLYGON);
    glColor3ub(195,202,208);
    glVertex2f(310,-320);//N_{17}
    glVertex2f(365,-300);//O_{17}
    glVertex2f(369,-301);//P_{17}
    glVertex2f(325,-320);//Q_{17}
    glEnd();

    //left wheel
    circle(18, 293,-355, 0, 0, 0); // Left wheel
    circle(13, 293,-355, 255, 255, 255); // Left wheel
    //Right wheel
    circle(18, 442,-355, 0, 0, 0); // Left wheel
    circle(13, 442,-355, 255, 255, 255); // Left wheel
    glPopMatrix();
}
void trafficLight(int x, int y) //TF Lt_1,2
{
    glPushMatrix();
    glScaled(1.5,1.5,1);
    glTranslated(x,y,0);
    glBegin(GL_POLYGON);
    glColor3ub(70, 70, 70);
    glVertex2f(-207,-119);//E_{16}
    glVertex2f(-194,-119);//H_{16}
    glVertex2f(-197,-115);//G_{16}
    glVertex2f(-205,-115);//F_{16}
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-202,-115);//J_{16}
    glVertex2f(-199,-115);//I_{16}
    glVertex2f(-199,-72);//I_{19}
    glVertex2f(-202,-72);//K_{16}
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(51,51,51);
    glVertex2f(-208,-72);//J_{19}
    glVertex2f(-194,-72);//K_{19}
    glVertex2f(-194,-33);//M_{19}
    glVertex2f(-208,-33);//L_{19}
    glEnd();


    glColor3ub(60,60,60);
    for (int i = 0; i < 3; i++)
    {
        glBegin(GL_TRIANGLES);
        glVertex2f(-212, -35 - (10 * i)); // P_{19}
        glVertex2f(-208, -35 - (10 * i)); // N_{19}
        glVertex2f(-208, -43 - (10 * i)); // O_{19}
        glEnd();
    }

    for (int i = 0; i < 3; i++)
    {
        glBegin(GL_TRIANGLES);
        glVertex2f(-194, -35 - (10 * i)); // P_{19}
        glVertex2f(-190, -35 - (10 * i)); // N_{19}
        glVertex2f(-194, -43 - (10 * i)); // O_{19}
        glEnd();
    }
    circle(5,-200.5126903786498,-40.0196195725485,255,4,1);
    circle(5,-200.5126903786498,-63.4251728082315,8,255,0);
    circle(5,-200.5126903786498,-51.6195740039058,255,207,0);
    glPopMatrix();
}
void LampPost(int x, int y, float Sx, float Sy)//Lm pst 01,02,03,04,05,06
{
    glPushMatrix();
    glScaled(Sx,Sy,1);
    glTranslated(x,y,0);
    glBegin(GL_POLYGON);
    glColor3ub(64,88,104);
    glVertex2d(-317,-120);//A_{20}
    glVertex2d(-316,-117);//E_{20}
    glVertex2d(-305,-117);//F_{20}
    glVertex2d(-307,-120);//B_{20}
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2d(-314,-117);//G_{20}
    glVertex2d(-307,-117);//H_{20}
    glVertex2d(-306.5,-101);//J_{20}
    glVertex2d(-314.5,-101);//I_{20}
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2d(-306.5,-101);//J_{20}
    glVertex2d(-314.5,-101);//I_{20}
    glVertex2d(-312,-92);//K_{20}
    glVertex2d(-309,-92);//L_{20}
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2d(-312,-92);//K_{20}
    glVertex2d(-309,-92);//L_{20}
    glVertex2d(-309,-3);//M_{20}
    glVertex2d(-312,-3);//N_{20}
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2d(-309,-13);//S_{20}
    glVertex2d(-309,-10);//O_{20}
    glVertex2d(-285,-0);//Q _{20}
    glVertex2d(-285,-3);//T_{20}
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2d(-285,-0);//Q _{20}
    glVertex2d(-270,1);//P_{20}
    glVertex2d(-266,-6);//R_{20}
    glVertex2d(-284,-6);//U_{20}
    glEnd();
    glPopMatrix();
}
void LampPost_Light(int x, int y, float Sx, float Sy)// Lm pst lt 01,02,03,04,05,06
{
    glPushMatrix();
    glScaled(Sx,Sy,1);
    glTranslated(x,y,0);
    if(isNight)
    {
        glBegin(GL_POLYGON);
        glColor3ub(255, 255, 50); // Dark Blue
        glVertex2d(-266,-6);//R_{20}
        glVertex2d(-284,-6);//U_{20}
        glColor3ub(51, 51, 51); // Dark Blue
        glVertex2d(-294,-110);//
        glVertex2d(-230,-110);//
        glEnd();
    }
    glPopMatrix();
}
void Charging_poin(int x,int y)//Crg Pt_01,2,3
{

    glPushMatrix();
    glTranslated(x,y,0);
    glBegin(GL_POLYGON);
    glColor3ub(29,173,78);
    glVertex2d(-377,-110);//N_{19}
    glVertex2d(-337,-110);//M_{19}
    glVertex2d(-337,-204);//L_{19}
    glVertex2d(-377,-204);//K_{19}
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2d(-380,-204);//A_{20}
    glVertex2d(-334,-204);//B_{20
    glVertex2d(-334,-208);//D_{20}
    glVertex2d(-380,-208);//C_{20}
    glEnd();

    glBegin(GL_POLYGON);
    if(isNight)
        glColor3ub(0, 251, 255);
    else
        glColor3ub(255,255,255);
    glVertex2d(-373,-120);//O _{19}
    glVertex2d(-341,-120);//P_{19
    glVertex2d(-341,-140);//Q_{19}
    glVertex2d(-373,-140);//R_{19}
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2d(-365,-181);//S_{19}
    glVertex2d(-355,-162);//T_{19}
    glVertex2d(-355,-179);//U_{19}
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2d(-358,-176);//W_{19}
    glVertex2d(-349,-174);//V_{19}
    glVertex2d(-361,-194);//Z_{19}
    glEnd();
    glPopMatrix();
}
void NewBuilding_1()
{
    glBegin(GL_POLYGON);
    glColor3ub(162, 180, 186);
    glVertex2f(-488,-73);//NE_{20I_{20}
    glVertex2f(-386,-73);//OF_{20}
    glVertex2f(-386,262);//T_{1}G_{20}
    glVertex2f(-488,262);//S_{1}
    glEnd();

    for (int i = 0; i < 5; i++)
    {
        float offset = i * 20;
        glBegin(GL_POLYGON);
        glColor3ub(217, 218, 220);
        glVertex2f(-482 + offset, -73);   // left bottom
        glVertex2f(-473 + offset, -73);   // right bottom
        glVertex2f(-473 + offset, 262);   // right top
        glVertex2f(-482 + offset, 262);   // left top
        glEnd();
    }


    for (int i = 0; i < 6; i++)
    {
        float offset = i * 50;
        glBegin(GL_POLYGON);
        glColor3ub(47, 55, 79);
        glVertex2f(-488, -15 + offset);   // left bottom
        glVertex2f(-386, -15 + offset);   // right bottom
        glVertex2f(-386, -35 + offset);   // right top
        glVertex2f(-488, -35 + offset);   // left top
        glEnd();
    }

    for (int j = 0; j < 6; j++)
    {
        float y_offset = j * 50;

        for (int i = 0; i < 5; i++)
        {
            float x_offset = i * 20;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(253,214,0);
            }
            else
                glColor3ub(103, 192, 212);
            glVertex2f(-484 + x_offset, -35 + y_offset);   // left bottom
            glVertex2f(-472 + x_offset, -35 + y_offset);   // right bottom
            glVertex2f(-472 + x_offset, -15 + y_offset);   // right top
            glVertex2f(-484 + x_offset, -15 + y_offset);   // left top
            glEnd();
        }
    }

    glBegin(GL_POLYGON);
    glColor3ub(47, 55, 79);
    glVertex2f(-454,-73);//B_{21}=$point
    glVertex2f(-425,-73);//C_{21}=$point
    glVertex2f(-425,-43);//A_{21}=$point
    glVertex2f(-454,-43);//Z
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(103, 192, 212);
    glVertex2f(-451,-73);//F_{21}=$point
    glVertex2f(-441,-73);//G_{21}=$point
    glVertex2f(-441,-47);//E_{21}=$pointx
    glVertex2f(-451,-47);//
    glEnd();

    float shiftX = 13.0f;

    glBegin(GL_POLYGON);
    glColor3ub(103, 192, 212);
    glVertex2f(-451 + shiftX, -73);   // left bottom
    glVertex2f(-441 + shiftX, -73);   // right bottom
    glVertex2f(-441 + shiftX, -47);   // right top
    glVertex2f(-451 + shiftX, -47);   // left top
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(40, 61, 81);
    glVertex2f(-492,262);//H_{21}=$poin
    glVertex2f(-380,262);//K_{21}=$point
    glVertex2f(-380,270);//J_{21}=$point
    glVertex2f(-492,270);//I_{21}=$point
    glEnd();
}

void NewBuilding_2()
{
    glBegin(GL_POLYGON);
    glColor3ub(254, 254, 254);
    glVertex2d(135,-56);//L_{14}=$point
    glVertex2d(255,-55);//V_{14}=$point
    glVertex2d(255,224);//C_{15}=$point
    glVertex2d(135,224);//B_{15}=$point
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(247, 210, 158);
    glVertex2d(135,-56);//L_{14}=$point
    glVertex2d(181,-56);//D_{15}=$point
    glVertex2d(181,224);//E_{15}=$point)
    glVertex2d(135,224);//B_{15}=$point
    glEnd();

    for (int i = 0; i < 3; i++)
    {
        float offset = i * 15.0f;

        glBegin(GL_POLYGON);
        glColor3ub(12, 72, 152);
        glVertex2d(140 + offset, -14);  // left bottom
        glVertex2d(150 + offset, -14);  // right bottom
        glVertex2d(150 + offset, 221);  // right top
        glVertex2d(140 + offset, 221);  // left top
        glEnd();
    }

    for (int i = 0; i < 3; i++)
    {
        float offset = i * 22.0f;

        glBegin(GL_POLYGON);
        if(isNight)
        {
            glColor3ub(253,214,0);
        }
        else
            glColor3ub(0, 174, 231);
        glVertex2d(188 + offset, -14);  // left bottom
        glVertex2d(206 + offset, -14);  // right bottom
        glVertex2d(206 + offset, 221);  // right top
        glVertex2d(188 + offset, 221);  // left top
        glEnd();
    }

    glBegin(GL_POLYGON);
    glColor3ub(90, 198, 244);
    glVertex2d(194,-56);//Q_{15}=$point
    glVertex2d(242,-56);//P_{15}=$point
    glVertex2d(242,-28);//O_{15}=$point
    glVertex2d(194,-28);//N_{15}=$point
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(247, 210, 158);
    glVertex2d(259,224);//Z_{15}=$point
    glVertex2d(259,240);//W_{15}=$point
    glVertex2d(131,240);//
    glVertex2d(131,224);//V_{15}=$point
    glEnd();

}
void NewBuilding_3()
{
    glBegin(GL_POLYGON);
    glColor3ub(254, 254, 254);
    glVertex2d(235, 281);//
    glVertex2d(235,-56);//P_{15}=$point
    glVertex2d(380,-56);//T_{15}=$point
    glVertex2d(380,281);//S_{15}=$point
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(254, 254, 254);
    glVertex2d(250,290);//R_{21}=$point
    glVertex2d(370,290);//S_{21}=$point
    glVertex2d(370,315);//T_{21}=$point
    glVertex2d(250,315);//
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(17, 109, 182);
    glVertex2d(228,281);//N_{21}=$point
    glVertex2d(386,281);//P_{21}=$point
    glVertex2d(386,290);//Q_{21}=$point
    glVertex2d(228,290);//O_{21}=$point
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(17, 109, 182);
    glVertex2d(240, 281 + 25);  // N_{21}
    glVertex2d(378, 281 + 25);  // P_{21}
    glVertex2d(378, 290 + 25);  // Q _{21}
    glVertex2d(240, 290 + 25);  // O _{21}
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(15, 111, 182);
    glVertex2d(235, 281);//
    glVertex2d(235,-56);//P_{15}=$point
    glVertex2d(300,-56); //T_{15}=$point
    glVertex2d(300,281);//S_{15}=$point
    glEnd();


    for (int i = 0; i < 3; i++)
    {
        float offset = i * 20.0f;

        glBegin(GL_POLYGON);

        glColor3ub(16, 61, 105);
        glVertex2d(240 + offset, 281);   // left top
        glVertex2d(240 + offset, -56);   // left bottom
        glVertex2d(255 + offset, -56);   // right bottom
        glVertex2d(255 + offset, 281);   // right top
        glEnd();
    }

    for (int j = 0; j < 5; j++)
    {

        float offsetX = j * 15.0f;

        for (int i = 0; i < 18; i++)
        {
            float offsetY = i * 18.50f;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(253,214,0);
            }
            else
                glColor3ub(31, 184, 242);
            glVertex2d(305 + offsetX, -48 + offsetY);  // left bottom
            glVertex2d(315 + offsetX, -48 + offsetY);  // right bottom
            glVertex2d(315 + offsetX, -38 + offsetY);  // right top
            glVertex2d(305 + offsetX, -38 + offsetY);  // left top
            glEnd();
        }
    }
}
void NewBuilding_4()
{
    glBegin(GL_POLYGON);
    glColor3ub(254, 254, 254);
    glVertex2d(380,-56);//Q_{14}=$point
    glVertex2d(500,-56);//D_{6}=$point
    glVertex2d(500,154);//N_{14}=$point
    glVertex2d(380,154);//
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(125, 130, 175);
    glVertex2d(380,-56);//Q_{14}=$point
    glVertex2d(420,-56);//D_{6}=$point
    glVertex2d(420,154);//N_{14}=$point
    glVertex2d(380,154);//
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(20, 164, 226);
    glVertex2d(440,-56);//A_{22}=$point
    glVertex2d(483,-56);//V_{21}=$point
    glVertex2d(483,-20);//W_{21}=$point
    glVertex2d(440,-20);//Z_{21}=$point
    glEnd();

    for (int j = 0; j < 4; j++)
    {
        float offsetX = j * 18.0f;

        for (int i = 0; i < 10; i++)
        {
            float offsetY = i * 15.0f;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(253,214,0);
            }
            else
                glColor3ub(23, 180, 240);
            glVertex2d(430 + offsetX, 0 + offsetY);
            glVertex2d(440 + offsetX, 0 + offsetY);
            glVertex2d(440 + offsetX, 11 + offsetY);
            glVertex2d(430 + offsetX, 11 + offsetY);
            glEnd();
        }
    }


}
void NewBuilding_5()
{
    glBegin(GL_POLYGON);
    glColor3ub(2, 2, 44);
    glVertex2d(-300,0);//Z_{21}=$point
    glVertex2d(-135,0);//B_{22}=$point
    glVertex2d(-135,390);//D_{22}=$point
    glVertex2d(-300,390);//C_{22}=$point
    glEnd();


    glBegin(GL_POLYGON);
    glColor3ub(23, 17, 81);
    glVertex2d(-260,0);//I_{22}=$point
    glVertex2d(-177,0);//H_{22}=$point
    glVertex2d(-177,410);//F_{22}=$point
    glVertex2d(-260,410);//
    glEnd();

    for (int j = 0; j < 7; j++)
    {
        float offsetX = j * 10.0f;

        for (int i = 0; i < 20; i++)
        {
            float offsetY = i * 18.0f;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(7, 106, 170);
            glVertex2d(-252 + offsetX, 20 + offsetY);
            glVertex2d(-245 + offsetX, 20 + offsetY);
            glVertex2d(-245 + offsetX, 35 + offsetY);
            glVertex2d(-252 + offsetX, 35 + offsetY);
            glEnd();
        }
    }


    for (int j = 0; j < 2; j++)  // 2 columns total: original + 1 more left
    {
        float offsetX = j * -18.0f;  // 0 for first column, -10 for the second (left side)

        for (int i = 0; i < 21; i++)
        {
            float offsetY = i * 16.8f;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(7, 106, 170);
            glVertex2d(-274 + offsetX, 24 + offsetY);
            glVertex2d(-266 + offsetX, 24 + offsetY);
            glVertex2d(-266 + offsetX, 39 + offsetY);
            glVertex2d(-274 + offsetX, 39 + offsetY);
            glEnd();
        }
    }

    for (int j = 0; j < 2; j++)  // 2 columns total: original + 1 more left
    {
        float offsetX = j * -18.0f + 120.0f;  // Shift by 100 units to the right

        for (int i = 0; i < 21; i++)
        {
            float offsetY = i * 16.8f;

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(7, 106, 170);
            glVertex2d(-274 + offsetX, 24 + offsetY);
            glVertex2d(-266 + offsetX, 24 + offsetY);
            glVertex2d(-266 + offsetX, 39 + offsetY);
            glVertex2d(-274 + offsetX, 39 + offsetY);
            glEnd();
        }
    }

    glBegin(GL_TRIANGLES);
    glColor3ub(23, 17, 81);
    glVertex2d(-260,410);//G_{22}=$point
    glVertex2d(-177,410);//F_{22}=$point
    glVertex2d(-218,450);//Q_{22}=$point
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(23, 17, 81);
    glVertex2d(-270,404);//G_{22}=$point
    glVertex2d(-270,415);//R_{22}=$point
    glVertex2d(-168,415);//S_{22}=$point
    glVertex2d(-168,404);//T_{22}=$point
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(0, 0, 0);
    glVertex2d(-218,450);//Q_{22}=$point
    glVertex2d(-218,460);//Q_{22}=$point
    glEnd();
}
void School()
{
    glPushMatrix();
    glTranslated(-15,-10,0);
    glBegin(GL_POLYGON);
    glColor3ub(219, 50, 45);
    glVertex2d(-364,52);//J_{3}=$point
    glVertex2d(-112,52);//O_{9}=$point
    glVertex2d(-112,-40);//P_{9}=$point
    glVertex2d(-364,-40);//A_{2}=$point
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(237, 83, 71);
    glVertex2d(-312,-40);//R_{9}=$point
    glVertex2d(-168,-40);//A_{10}=$point
    glVertex2d(-168,94);//V_{9}=$point
    glVertex2d(-312,94);//T_{9}=$point
    glEnd();

    // Windows
    for (int j = 0; j < 2; j++)  // 2 columns total: original + 1 more right
    {
        float offsetX = j * 20.0f;  // shift each column by 20 units to the right

        for (int i = 0; i < 3; i++)  // 3 windows upward
        {
            float offsetY = i * 28.0f;

            glBegin(GL_POLYGON);
            glColor3ub(214, 206, 203);
            glVertex2d(-356 + offsetX, -30 + offsetY);
            glVertex2d(-340 + offsetX, -30 + offsetY);
            glVertex2d(-340 + offsetX, -8 + offsetY);
            glVertex2d(-356 + offsetX, -8 + offsetY);
            glEnd();

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(147, 166, 175);
            glVertex2d(-354 + offsetX, -10 + offsetY);
            glVertex2d(-342 + offsetX, -10 + offsetY);
            glVertex2d(-342 + offsetX, -28 + offsetY);
            glVertex2d(-354 + offsetX, -28 + offsetY);
            glEnd();
        }
    }

    //Left Side Window
    float baseX = 198.0f;  // controls the total shift toward the right side

    for (int j = 0; j < 2; j++)  // 2 columns total: original + 1 more right
    {
        float offsetX = j * 20.0f;  // shift each column by 20 units to the right

        for (int i = 0; i < 3; i++)  // 3 windows upward
        {
            float offsetY = i * 28.0f;

            glBegin(GL_POLYGON);
            glColor3ub(214, 206, 203);
            glVertex2d(-356 + offsetX + baseX, -30 + offsetY);
            glVertex2d(-340 + offsetX + baseX, -30 + offsetY);
            glVertex2d(-340 + offsetX + baseX, -8 + offsetY);
            glVertex2d(-356 + offsetX + baseX, -8 + offsetY);
            glEnd();

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(147, 166, 175);
            glVertex2d(-354 + offsetX + baseX, -10 + offsetY);
            glVertex2d(-342 + offsetX + baseX, -10 + offsetY);
            glVertex2d(-342 + offsetX + baseX, -28 + offsetY);
            glVertex2d(-354 + offsetX + baseX, -28 + offsetY);
            glEnd();
        }
    }

    glBegin(GL_POLYGON);

    glColor3ub(214, 206, 203);
    glVertex2d(-306, -25);
    glVertex2d(-290, -25);
    glVertex2d(-290, -3);
    glVertex2d(-306, -3);
    glEnd();

    glBegin(GL_POLYGON);
    if(isNight)
    {
        glColor3ub(236, 230, 58);
    }
    else
        glColor3ub(147, 166, 175);
    glVertex2d(-304, -5);
    glVertex2d(-292, -5);
    glVertex2d(-292, -23);
    glVertex2d(-304, -23);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(214, 206, 203);
    glVertex2d(-191, -25);
    glVertex2d(-175, -25);
    glVertex2d(-175, -3);
    glVertex2d(-191, -3);
    glEnd();

    glBegin(GL_POLYGON);
    if(isNight)
    {
        glColor3ub(236, 230, 58);
    }
    else
        glColor3ub(147, 166, 175);
    glVertex2d(-189, -5);
    glVertex2d(-177, -5);
    glVertex2d(-177, -23);
    glVertex2d(-189, -23);
    glEnd();


    //Door
    glBegin(GL_POLYGON);
    glColor3ub(219, 52, 46);
    glVertex2d(-276,2);//M_{8}=$point
    glVertex2d(-202,2);//B_{10}=$point
    glVertex2d(-202,-40);//D_{14}=$point
    glVertex2d(-276,-40);//D_{23}=$point
    glEnd();

    glBegin(GL_POLYGON);
    if(isNight)
    {
        glColor3ub(236, 230, 58);
    }
    else
        glColor3ub(165, 184, 201);
    glVertex2d(-256,-7);//E_{23}=$point
    glVertex2d(-222,-7);//F_{23}=$point
    glVertex2d(-222,-35);//G_{23}=$point
    glVertex2d(-256,-35);//H_{23}=$point
    glEnd();


    for (int k = 0; k < 3; k++)
    {
        float offsetY = k * 25.0f;

        for (int j = 0; j < 7; j++)
        {
            float offsetX = j * 19.0f;

            glBegin(GL_POLYGON);
            glColor3ub(214, 206, 203);
            glVertex2d(-306 + offsetX, 10 + offsetY);
            glVertex2d(-290 + offsetX, 10 + offsetY);
            glVertex2d(-290 + offsetX, 32 + offsetY);
            glVertex2d(-306 + offsetX, 32 + offsetY);
            glEnd();

            glBegin(GL_POLYGON);
            if(isNight)
            {
                glColor3ub(236, 230, 58);
            }
            else
                glColor3ub(147, 166, 175);
            glVertex2d(-304 + offsetX, 30 + offsetY);
            glVertex2d(-292 + offsetX, 30 + offsetY);
            glVertex2d(-292 + offsetX, 12 + offsetY);
            glVertex2d(-304 + offsetX, 12 + offsetY);
            glEnd();
        }
    }

    glPopMatrix();
}

void Trashbin1(int x, int y)
{
    glPushMatrix();
    glTranslated(x,y,1);//1100,80,0
    glColor3ub(0, 153, 0); // low part
    glBegin(GL_QUADS);
    glVertex2f(-580, -210); // Bottom-left
    glVertex2f(-580, -170); // Bottom-right
    glVertex2f(-550, -170); // Top-right
    glVertex2f(-550, -210); // Top-left
    glEnd();

    glColor3ub(0, 102,0); //upper part
    glBegin(GL_POLYGON);
    glVertex2f(-580, -170); // Bottom-left
    glVertex2f(-585, -170); // Bottom-right
    glVertex2f(-585, -160); // Top-right
    glVertex2f(-545, -160); // Top-left
    glVertex2f(-545, -170); // Bottom-right
    glVertex2f(-550, -170); // Top-right
    glEnd();

    glColor3ub(0,0,0); // black line
    glBegin(GL_LINES);
    glVertex2f(-570, -200); // Bottom-left
    glVertex2f(-570, -180); // Bottom-right
    glEnd();

    glColor3ub(0,0,0); //line
    glBegin(GL_LINES);
    glVertex2f(-565, -200); // Bottom-left
    glVertex2f(-565, -180); // Bottom-right
    glEnd();

    glColor3ub(0,0,0); // line
    glBegin(GL_LINES);
    glVertex2f(-558, -200); // Bottom-left
    glVertex2f(-558, -180); // Bottom-right
    glEnd();
    glPopMatrix();
}

float plane1=0;
void Plane()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslated(plane1, 0, 0);

    glColor3ub(192, 192, 192);//Body
    glBegin(GL_POLYGON);
    glVertex2f(122.215221510781*1.2, 322.860*1.2); // Bottom-left
    glVertex2f(127.8687749207694*1.2, 327.677*1.2); // Bottom-right
    glVertex2f(138.9970331782915*1.2, 332.736*1.2); // Top-right
    glVertex2f(162.4533973745951*1.2, 332.999*1.2); // Top-left
    glVertex2f(185.0824014229813*1.2, 333.904*1.2); // Bottom-left
    glVertex2f(200.651156208271*1.2, 333.361*1.2); // Bottom-right
    glVertex2f(219.1164235117541*1.2, 333.180*1.2); // Top-right
    glVertex2f(216.7630070907219*1.2, 325.215*1.2); // Top-left
    glVertex2f(209.1512930574645*1.2, 322.330*1.2); // Bottom-left
    glVertex2f(185.826981179086*1.2, 316.764*1.2); // Bottom-right
    glVertex2f(154.0211013449335*1.2, 317.029*1.2); // Top-right
    glVertex2f(139.7084554195649*1.2, 316.764*1.2); // Top-left
    glVertex2f(126.1909564900501*1.2, 319.150*1.2);
    glEnd();

    glColor3ub(128, 128, 128); // wings
    glBegin(GL_POLYGON);
    glVertex2f(154.0211013449335*1.2, 317.029*1.2); // Bottom-left
    glVertex2f(195.3687451293317*1.2, 289.729*1.2); // Bottom-right
    glVertex2f(203.3202150878699*1.2, 290.790*1.2); // Top-right
    glVertex2f(185.826981179086*1.2, 316.764*1.2); // Top-left
    glEnd();

    glColor3ub(128, 128, 128); // wings
    glBegin(GL_POLYGON);
    glVertex2f(162.4533973745951*1.2, 332.999*1.2); // Bottom-left
    glVertex2f(184.9013693905942*1.2, 352.369*1.2); // Bottom-right
    glVertex2f(193.9529710099487*1.2, 352.007*1.2); // Top-right
    glVertex2f(185.0824014229813*1.2, 333.904*1.2); // Top-left
    glEnd();

    glColor3ub(0, 0, 255); // plane tail
    glBegin(GL_POLYGON);
    glVertex2f(200.651156208271*1.2, 333.361*1.2); // Bottom-left
    glVertex2f(217.1250711554961*1.2, 351.283*1.2); // Bottom-right
    glVertex2f(224.1853204185926*1.2, 351.283*1.2); // Top-right
    glVertex2f(219.1164235117541*1.2, 333.180*1.2); // Top-left
    glEnd();

    glColor3ub(0, 0, 255); // plane tail down
    glBegin(GL_POLYGON);
    glVertex2f(209.1512930574645*1.2, 322.330*1.2); // Bottom-left
    glVertex2f(213.9221750325874*1.2, 320.210*1.2); // Bottom-right
    glVertex2f(222.1641304589837*1.2, 320.176*1.2); // Top-right
    glVertex2f(216.7630070907219*1.2, 325.215*1.2); // Top-left
    glEnd();


    glPopMatrix();

}

void Building_2_SF()
{
    glPushMatrix();
    glTranslated(-372,68,0);
    glScalef(0.62,0.62,1);
    glColor3ub(255,0,255);//out box
    glBegin(GL_QUADS);
    glVertex2f(-350,-145);
    glVertex2f(-350,220);
    glVertex2f(-200,220);
    glVertex2f(-200,-145);
    glEnd();

    glColor3ub(255,255,255);//inside box1
    glBegin(GL_QUADS);
    glVertex2f(-345,-145);
    glVertex2f(-345,200);
    glVertex2f(-210,200);
    glVertex2f(-210,-145);
    glEnd();

    glColor3ub(255,0,255);//inerbox2 color
    glBegin(GL_QUADS);
    glVertex2f(-340,-145);
    glVertex2f(-340,193);
    glVertex2f(-300,193);
    glVertex2f(-300,-145);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,76,153);// glass 1
    glBegin(GL_QUADS);
    glVertex2f(-292,193);
    glVertex2f(-292,153);
    glVertex2f(-218,153);
    glVertex2f(-218,193);
    glEnd();


    glColor3ub(192,192,192);// glass1 down(ash)
    glBegin(GL_QUADS);
    glVertex2f(-292,138);
    glVertex2f(-292,128);
    glVertex2f(-210,128);
    glVertex2f(-210,138);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,76,153);//glass 2
    glBegin(GL_QUADS);
    glVertex2f(-292,77);
    glVertex2f(-292,117);
    glVertex2f(-218,117);
    glVertex2f(-218,77);
    glEnd();

    glColor3ub(192,192,192);// glass 2 down color(ash)
    glBegin(GL_QUADS);
    glVertex2f(-292,62);
    glVertex2f(-292,52);
    glVertex2f(-210,52);
    glVertex2f(-210,62);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,76,153);//glass 3
    glBegin(GL_QUADS);
    glVertex2f(-292,-3);
    glVertex2f(-292,37);
    glVertex2f(-218,37);
    glVertex2f(-218,-3);
    glEnd();

    glColor3ub(192,192,192);// glass 3 down color(ash)
    glBegin(GL_QUADS);
    glVertex2f(-292,-13);
    glVertex2f(-292,-23);
    glVertex2f(-210,-23);
    glVertex2f(-210,-13);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,76,153);//glass 4
    glBegin(GL_QUADS);
    glVertex2f(-292,-73);
    glVertex2f(-292,-33);
    glVertex2f(-218,-33);
    glVertex2f(-218,-73);
    glEnd();

    glColor3ub(192,192,192);// glass 4 down color(ash)
    glBegin(GL_QUADS);
    glVertex2f(-292,-83);
    glVertex2f(-292,-93);
    glVertex2f(-210,-93);
    glVertex2f(-210,-83);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,76,153);//glass 5
    glBegin(GL_QUADS);
    glVertex2f(-292,-140);
    glVertex2f(-292,-100);
    glVertex2f(-218,-100);
    glVertex2f(-218,-140);
    glEnd();
    glPopMatrix();

}
void Building5_SF()
{
    glPushMatrix();
    glTranslated(220,10,0);
    glScalef(0.68,0.68,1);
    glColor3ub(255,255,255);//out side box
    glBegin(GL_QUADS);
    glVertex2f(550,-145);
    glVertex2f(550,320);
    glVertex2f(400,320);
    glVertex2f(400,-145);
    glEnd();

    glColor3ub(0,0,0);//blackbox
    glBegin(GL_QUADS);
    glVertex2f(500,-145);
    glVertex2f(500,295);
    glVertex2f(505,295);
    glVertex2f(505,-145);
    glEnd();

    glColor3ub(255,255,102);//yellow box inside
    glBegin(GL_QUADS);
    glVertex2f(500,-145);
    glVertex2f(500,320);
    glVertex2f(400,320);
    glVertex2f(400,-145);
    glEnd();

    glColor3ub(255,153,51);//brwon box
    glBegin(GL_QUADS);
    glVertex2f(500,93);
    glVertex2f(500,320);
    glVertex2f(485,320);
    glVertex2f(485,93);
    glEnd();

    glColor3ub(51,255,51);//green
    glBegin(GL_QUADS);
    glVertex2f(445,-20);
    glVertex2f(445,320);
    glVertex2f(475,320);
    glVertex2f(475,-20);
    glEnd();

    glColor3ub(255,51,51);//red
    glBegin(GL_QUADS);
    glVertex2f(430,-90);
    glVertex2f(430,320);
    glVertex2f(405,320);
    glVertex2f(405,-90);
    glEnd();

    glColor3ub(175, 196, 242);// door box
    glBegin(GL_QUADS);
    glVertex2f(545,-145);
    glVertex2f(545,-95);
    glVertex2f(505,-95);
    glVertex2f(505,-145);
    glEnd();

    glColor3ub(0,0,0);// door black
    glBegin(GL_QUADS);
    glVertex2f(523,-145);
    glVertex2f(523,-95);
    glVertex2f(527,-95);
    glVertex2f(527,-145);
    glEnd();

    glColor3ub(255,255,255);// door write
    glBegin(GL_QUADS);
    glVertex2f(526,-130);
    glVertex2f(526,-110);
    glVertex2f(530,-110);
    glVertex2f(530,-130);

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 1
    glBegin(GL_QUADS);
    glVertex2f(545,232);
    glVertex2f(545,295);
    glVertex2f(505,295);
    glVertex2f(505,232);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 2
    glBegin(GL_QUADS);
    glVertex2f(545,169);
    glVertex2f(545,219);
    glVertex2f(505,219);
    glVertex2f(505,169);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 3
    glBegin(GL_QUADS);
    glVertex2f(545,106);
    glVertex2f(545,156);
    glVertex2f(505,156);
    glVertex2f(505,106);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 4
    glBegin(GL_QUADS);
    glVertex2f(545,43);
    glVertex2f(545,93);
    glVertex2f(505,93);
    glVertex2f(505,43);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 5
    glBegin(GL_QUADS);
    glVertex2f(545,-20);
    glVertex2f(545,30);
    glVertex2f(505,30);
    glVertex2f(505,-20);
    glEnd();

    if(isNight)
    {
        glColor3ub(253,214,0);
    }
    else
        glColor3ub(0,178,255);//glass 6
    glBegin(GL_QUADS);
    glVertex2f(545,-82);
    glVertex2f(545,-32);
    glVertex2f(505,-32);
    glVertex2f(505,-82);
    glEnd();
    glPopMatrix();

}

void tree(int x, int y)
{

    glPushMatrix();
    glScalef(0.9,0.9,1);
    glTranslated(x,y,0);
    glLineWidth(8.0);
    glBegin(GL_LINES);
    glColor3ub(139, 95, 60);
    glVertex2d(-200,-120);//L_{4}=$point
    glVertex2d(-200,-200);//I_{23}=$point
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(0, 158, 0);
    glVertex2d(-260,-120);//K_{23}=$point
    glVertex2d(-140,-120);//L_{23}=$point
    glVertex2d(-200,-80);//J_{23}=$point
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(0, 158, 0);
    glVertex2d(-250,-90);//K_{23}=$point
    glVertex2d(-150,-90);//L_{23}=$point
    glVertex2d(-200,-50);//J_{23}=$point
    glEnd();
    glBegin(GL_TRIANGLES);
    glColor3ub(0, 158, 0);
    glVertex2d(-240,-60);//K_{23}=$point
    glVertex2d(-160,-60);//L_{23}=$point
    glVertex2d(-200,-20);//J_{23}=$point
    glEnd();
    glPopMatrix();


}

void rain()
{
    for (int j = 0; j < 80; j++)
    {
        float offsetX = j * 80.0f;

        for (int i = 0; i < 80; i++)
        {
            float offsetY = i * -80.0f;

            glPushMatrix();
            glTranslated(Rain_motionX + offsetX, Rain_motionY + offsetY, 0);
            glColor3ub(33, 150, 243);
            glLineWidth(2);
            glBegin(GL_LINES);
            glVertex2d(-540, 500);
            glVertex2d(-550, 490);
            glEnd();
            glPopMatrix();
        }
    }
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT); // Clear the screen
    if(isNight)
    {
        Night();
    }
    else
    {
        Day();
        Sun(); //Sn
        cloud(); //Cd
    }
    Ground();//Grnd

    Bulding_between_1and2(); //SkyScrp_6
    FootPath1();//Esc1
    skyScraper_Most_Left_Side_Back();//SkyScrp_1
    skyScraper_Most_right_Side();//SkyScrp_2
    FootPath2();//Esc2
    Road(); //Rd

    skyScraper_Most_Left_Side();//SkyScrp_3
    skyScraper_Middle();//SkyScrp_4

    Building_2nd_Most_Right_Side(); //SkyScrp_5
    NewBuilding_3();
    NewBuilding_4();
    NewBuilding_2();
    NewBuilding_5();
    School();


    Building_2_SF();
    Building5_SF();
    Bus_Stop(); //BStp
    Bench(0,0);//Bn_01
    Bench(116,0);//Bn_02
    Bench(-460,-175);//Bn_03
    Bench(-175,-175);//Bn_04
    Bench(300,-175);//Bn_05
    LampPost_Light(235,100,1.4,1.3); //Lm pst lt 01
    LampPost_Light(225,45,-1.4,1.3); //Lm pst lt 02
    LampPost_Light(-50,-235,-1.5,1.15); //Lm pst lt 03
    LampPost_Light(210,-235,-1.5,1.15); //Lm pst lt 04
    LampPost_Light(500,-235,-1.5,1.15); //Lm pst lt 05
    LampPost_Light(215,-33,1.4,1.3); //Lm pst lt 06


    //Right to Left
    car_opposite_Side(0,0,1,72,156,237,motion1_Blue); //MCr_Bl_R2L
    car_opposite_Side(-400,0,1,255,255,0,motion3_yellow); //MCr_YL_R2L
    car_opposite_Side(-800,0,1,255,0,0,motion2_red); //MCr_Rd_R2L

    //Opposite Direction [Left to Right]
    car_opposite_Side(0,105,-1,255,255,0,motion1_Blue); //MCr_Bl_L2R
    car_opposite_Side(-400,105,-1,72,156,237,motion3_yellow); //MCr_YL_L2R
    car_opposite_Side(-800,105,-1,255,0,0,motion2_red); //MCr_Rd_L2R



    NewBuilding_1();

    trafficLight(100,30); //TF Lt_1
    trafficLight(300,30); //TF Lt_2

    LampPost(235,100,1.4,1.3);//Lm pst 01
    LampPost(215,-33,1.4,1.3); //Lm pst 02
    LampPost(225,45,-1.4,1.3); //Lm pst 03
    LampPost(-50,-235,-1.5,1.15);//Lm pst 04
    LampPost(210,-235,-1.5,1.15);//Lm pst 05
    LampPost(500,-235,-1.5,1.15);//Lm pst 06

    Charging_poin(-210,140); //Crg Pt_01
    Charging_poin(30,80); //Crg Pt_0
    Charging_poin(800,80); //Crg Pt_0
    Trashbin1(1100,80);
    Trashbin1(150,80);
    tree(600,60);


    Plane();
    rain();

    glutSwapBuffers();
}
void handleKeypress(unsigned char key,int x, int y)
{
    switch (key)
    {
    case 'a':
        isNight = true;
        break;
    case 's':
        isNight = false;
        break;

    }
    glutPostRedisplay();
}

void Car_Blue_R2L_UPDATE(int value) //MCr_Bl_R2L_UPDATE
{
    motion1_Blue+=2;
    if(motion1_Blue>1100)
    {
        motion1_Blue =-400;
    }
    glutPostRedisplay();
    glutTimerFunc(20,Car_Blue_R2L_UPDATE,0);
}

void Car_Yellow_R2L_UPDATE(int value) //MCr_YL_R2L_UPDATE
{
    motion3_yellow+=2;
    if(motion3_yellow>700)
    {
        motion3_yellow =-800;
    }
    glutPostRedisplay();
    glutTimerFunc(20,Car_Yellow_R2L_UPDATE,0);
}
void Car_Red_R2L_UPDATE(int value) //MCr_Rd_R2L_UPDATE
{
    motion2_red+=2;
    if(motion2_red>300)
    {
        motion2_red =-1200;
    }
    glutPostRedisplay();
    glutTimerFunc(20,Car_Red_R2L_UPDATE,0);
}


void Cloud_Update_Z(int value)
{
    cloud_motion+=2;
    if(cloud_motion>2100)
    {
        cloud_motion = -350;
    }
    glutPostRedisplay();
    glutTimerFunc(20,Cloud_Update_Z,0);
}

void Rain_Update_Z(int value)
{
    Rain_motionX -= 2; // move left
    Rain_motionY -= 2; // move down

    if(Rain_motionY < -80) // reset when out of screen
    {
        Rain_motionX = 0;
        Rain_motionY = 0;
    }

    glutPostRedisplay();
    glutTimerFunc(20, Rain_Update_Z, 0);
}
float planeSpeed = 2.0f;
void Plane_Update(int value)
{
    plane1-=planeSpeed;


    if(plane1 <-1000)
    {
        plane1 = 400;
    }

    glutPostRedisplay();
    glutTimerFunc(20, Plane_Update, 0);

}

void handleMouse(int button, int state, int x, int y)
{
    if (button == GLUT_LEFT_BUTTON)
    {
        planeSpeed += 2.50f;
    }
    if (button == GLUT_RIGHT_BUTTON)
    {
        planeSpeed -= 2.50f;
        if(planeSpeed<0)
            planeSpeed=1;
    }
    glutPostRedisplay();
}
int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Scene-4");

    init();

    glutDisplayFunc(display);
    glutTimerFunc(20,Car_Blue_R2L_UPDATE,0); //MCr_Bl_R2L_UPDATE
    glutTimerFunc(20,Car_Yellow_R2L_UPDATE,0); //MCr_YL_R2L_UPDATE
    glutTimerFunc(20,Car_Red_R2L_UPDATE,0); //MCr_Rd_R2L_UPDATE
    glutTimerFunc(20,Cloud_Update_Z,0); //Cd_UPDATE
    glutTimerFunc(20,Plane_Update,0); //FCr_Update
    glutTimerFunc(20, Rain_Update_Z, 0);


    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);

    glutMainLoop();
    return 0;
}
