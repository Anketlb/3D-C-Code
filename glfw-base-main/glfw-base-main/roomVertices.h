#pragma once

const float s = 30;

float roomVertices[] = {
    //front wall
    /*position*/ +1, +1, -1, /*uv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ -1, +1, -1, /*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ +1, -1, -1, /*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/ -1, +1, -1, /*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ +1, -1, -1, /*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ -1, -1, -1, /*uv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three
    
    //back wall
    /*position*/ +1, +1, +1, /*uv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ -1, +1, +1, /*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ +1, -1, +1, /*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/ -1, +1, +1, /*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/ +1, -1, +1, /*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/ -1, -1, +1, /*uv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three
   
    //Side wall
    /*position*/-1, +1, +1,/*uv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/-1, +1, -1,/*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/-1, -1, +1,/*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/-1, +1, -1,/*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/-1, -1, +1,/*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/-1, -1, -1,/*uv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three
    
    //side wall
    /*position*/+1, +1, +1,/*uv*/ s, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/+1, +1, -1,/*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/+1, -1, +1,/*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex three

    /*position*/+1, +1, -1,/*uv*/ 0, 0, /*normals*/ 0, 0, 1, // Vertex one
    /*position*/+1, -1, +1,/*uv*/ s, 1, /*normals*/ 0, 0, 1, // Vertex two
    /*position*/+1, -1, -1,/*uv*/ 0, 1, /*normals*/ 0, 0, 1, // Vertex three




};