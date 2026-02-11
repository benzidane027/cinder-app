#include "cinder/GeomIo.h"
#include "cinder/Rect.h"
#include "cinder/app/App.h"
#include "cinder/app/KeyEvent.h"
#include "cinder/app/RendererGl.h"
#include "cinder/gl/draw.h"
#include "cinder/gl/gl.h"

#include "utils/utils.h"


#define MSAA_X 8
#define HEIGHT_FRAME 800
#define WIDTH_FRAME 600

using namespace ci;
using namespace ci::app;

class Main : public App
{
private:

    std::vector<Rectf> Rectangles;
    vec2 Position = vec2(HEIGHT_FRAME/2, WIDTH_FRAME/2); 
    float Rayon = 10.0f; 
    const float Speed = 5.0f;
    char *Direction = "TO_RIGHT";
    float X_Direction =HEIGHT_FRAME/2;
    float Y_Direction = WIDTH_FRAME/2;
    
    void setup() override
    {   
        setFrameRate(60.0f); // 60 frames per second
    }

public:
    void mouseDown(MouseEvent event) override
    {
      
       
    }
    void mouseDrag(MouseEvent event) override
    {        
       
    }
    void mouseUp(MouseEvent event) override
    {
     
    }

    void draw() override
    {
        gl::clear(Color(255.0f, 255.0f, 255.0f));
        drawButtons();
        drawHead();
        
    }
    void update() override
    {
        float fps = getAverageFps();
        getWindow()->setTitle(std::string("FPS: ") + std::to_string((int)fps));
    }
    void keyDown(KeyEvent event) override
    {
         if( event.getCode() == KeyEvent::KEY_UP ) {
            Direction = "TO_UP";
        }
        if( event.getCode() == KeyEvent::KEY_DOWN ) {
            Direction = "TO_DOWN";
        }
        if( event.getCode() == KeyEvent::KEY_LEFT ) {
            Direction = "TO_LEFT";
        }
        if( event.getCode() == KeyEvent::KEY_RIGHT ) {
            Direction = "TO_RIGHT";
        }
    }
    

    void drawButtons(){
        static const int BUTTON_SIZE = 0;
        //BLUE BUTTON
        gl::color(0, 0, 255); 
        gl::drawSolidRect(Rectf(vec2(40+BUTTON_SIZE, 10+BUTTON_SIZE),vec2(60+BUTTON_SIZE, 30+BUTTON_SIZE)));

        //GREEN BUTTON
        gl::color(0, 255, 0); 
        gl::drawSolidRect(Rectf(vec2(40, 40),vec2(60, 60)));

        //RED BUTTON
        gl::color(255, 0, 0); 
        gl::drawSolidRect(Rectf(vec2(15, 25),vec2(35, 45)));

        //YELLOW BUTTON
        gl::color(255, 255, 0); 
        gl::drawSolidRect(Rectf(vec2(65, 25),vec2(85, 45)));
    }
    void drawHead(){
        gl::color(1, 0, 0); 
        gl::drawStrokedCircle(Position, Rayon,-1); 

    }
    void Increament(){

    }
};


CINDER_APP(Main, RendererGl, [](App::Settings *settings){
    RendererGl::Options options;
    options.msaa(MSAA_X);  
    settings->setDefaultRenderer(RendererGl::create(options));
    settings->setWindowSize(HEIGHT_FRAME, WIDTH_FRAME);
})