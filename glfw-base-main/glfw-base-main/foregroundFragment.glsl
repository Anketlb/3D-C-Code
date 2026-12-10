#version 330 core

in vec2 uv;

out vec4 FragColor;
uniform sampler2D texture0;

void main()
{
    if(uv.y > -.6){
        if(uv.y < .5 && (uv.x > -.125 && uv.x < .125)){
            FragColor = texture(texture0, (uv*-1.0f))
        }
        else{
            discard;
        }
    }
    else{
        FragColor = vec4(.8f,.0f,.0f, 1.0f);
    }
  
}