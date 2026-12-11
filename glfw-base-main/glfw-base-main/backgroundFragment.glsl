#version 330 core

in vec2 uv;

out vec4 FragColor;


void main()
{
    if(uv.y > 0){
        FragColor = vec4(vec3(.0f,.8f,1.0f)*(uv.y*.5f+.5f), 1.0f);
    }
    else{
        FragColor = vec4(.2f,.2f,.2f, 1.0f);
    }
  
}