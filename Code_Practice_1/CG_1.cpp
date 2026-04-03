#include <iostream>
#include <GL/glut.h>

using namespace std;


int xa,xb,ya,yb;

int Round(float a)
{
  return (int)(a+0.5);
}

void ddaline(int xi,int yi,int xf,int yf) 
{

  
  int dx,dy,steps;
  
  dx = xf - xi;
  dy = yf - yi;
  
  if(abs(dx) > abs(dy))
  {
    steps = abs(dx);
  }
  else
  {
    steps = abs(dy);
  }
  
  float xinc,yinc;
  
  xinc = float(dx)/steps;
  yinc = float(dy)/steps;
  
  float x = xi, y = yi;
  
 
  glBegin(GL_POINTS);
  
  glVertex2d(xi,yi);
  
    for(int i =0; i<steps; i++)
    {
      x = x + xinc;
      y = y + yinc;
      glVertex2d(Round(x), Round(y));
    }
  

}

void Draw()
{
  /*glClear(GL_COLOR_BUFFER_BIT);
  glBegin(GL_LINES);
  glVertex2d(100,100);
  glVertex2d(300,300);
  glEnd();
  glFlush();*/
  
  glClear(GL_COLOR_BUFFER_BIT);
  glBegin(GL_LINES);
  
  ddaline(xa,ya,xa,yb);
  ddaline(xa,yb,xb,yb);
  ddaline(xb,yb,xb,ya);
  ddaline(xb,ya,xa,ya);
  
  
  glEnd();
  glFlush();
}

int main(int args,char ** argv)
{
  
  cout<<"enter the initial values:";
  cin>>xa>>ya;
  cout<<"enter the final values:";
  cin>>xb>>yb;
  
  
  
  
  
  glutInit(&args , argv); // initialize GLUT(Graphics Library Utility Tool) library
  
  glutInitDisplayMode(GLUT_SINGLE  | GLUT_RGB); // set the initial display mode
  
  glutInitWindowPosition(0,0);
  
  glutInitWindowSize(640,480); // set the initial window position and size
  
  glutCreateWindow("DDAProgram");
  
  glClearColor(1.0,1.0,1.0,0); //set clear color to white
  
  glColor3f(0.0,0.0,0.0); // set clear color to black
  
  gluOrtho2D(0,640,0,480);
  
  glutDisplayFunc(Draw); // Call the displaying function
  
  glutMainLoop(); // keep displaying until the program is closed
  
  return 0;
}
