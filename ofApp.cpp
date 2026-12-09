#include "ofApp.h"
#include "ofxGUI.h"

//--------------------------------------------------------------
void ofApp::setup(){
	
	ofSetFrameRate(60);
	
	ofSetBackgroundAuto(false);
	
	gui.setup();
	gui.add(x_value.setup("x_value", 1, 1, 10));
	gui.add(y_value.setup("y_value", 1, 1, 10));
	
	x_value.addListener(this, &ofApp::sliderChanged);
	y_value.addListener(this, &ofApp::sliderChanged);
	
	double angle = 0;
	double x = 0;
	double y = 0;
	double a = 3;
	double b = 2;
	double c = 0;
	double d = 0;
	
	int myColor = 50;
	
	fbo.allocate(ofGetWidth(), ofGetHeight());
	fbo.begin();
	ofClear(0, 0, 0, 0);
	fbo.end();

}

//--------------------------------------------------------------
void ofApp::update(){

	c = cos(angle * y_value);
	d = sin(angle * x_value);
	
	x = ofMap(c, -1, 1, 100, ofGetWidth() - 100);
	y = ofMap(d, -1, 1, 100, ofGetHeight() - 100);
	
	angle += 0.01;
	
	std::cout << angle << "\n";
	
}

//--------------------------------------------------------------
void ofApp::draw(){
	
	//ofColor colorOne(0, 100, 255);
	//ofColor colorTwo(200, 40, 87);
	
	//ofBackgroundGradient(colorOne, colorTwo, OF_GRADIENT_CIRCULAR);

	//ofBackground(255);
	
	//fbo.allocate(ofGetWidth(), ofGetHeight());
	fbo.begin();
		ofEnableAlphaBlending();
		ofSetColor(ofColor::fromHsb(150, 100, 200, 255));
		ofDrawCircle(x, y, 20);
		ofDisableAlphaBlending();
	fbo.end();
	
	int alpha = 200;
	ofSetColor(ofColor::fromHsb(150, 200, 200, alpha));
	fbo.draw(0, 0);
	
	ofSetColor(ofColor::fromHsb(80, 100, 100, 250));
	ofDrawCircle(x, y, 20);
	
	gui.draw();

}

//--------------------------------------------------------------
void ofApp::exit(){

}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseScrolled(int x, int y, float scrollX, float scrollY){

}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}

//--------------------------------------------------------------
void ofApp::sliderChanged(int & value){
	
	//ofBackground(255);
	
	fbo.allocate(ofGetWidth(), ofGetHeight());
	fbo.begin();
	ofClear(0, 0, 0, 255);
	fbo.end();
	
}
