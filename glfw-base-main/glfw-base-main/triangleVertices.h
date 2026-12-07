 #pragma once
 
 float triangleVertices[] = {
        /*position*/ -.9f, -.9f, 0.0f,  /*uv*/ 0,1, /*normals*/ 0,0,1, // Vertex one
        /*position*/.9f,  -.9f,  0.0f,  /*uv*/ 1,1, /*normals*/ 0,0,1, // Vertex two
        /*position*/.9f,  .9f,   0.0f,  /*uv*/ 1,0, /*normals*/ 0,0,1, // Vertex three

        // Tri 2
        /*position*/-.9f, -.9f,  0.0f,  /*uv*/ 0,1, /*normals*/ 0,0,1, // Vertex one
        /*position*/-.9f,  .9f,  0.0f,  /*uv*/ 0,0, /*normals*/ 0,0,1, // Vertex two
        /*position*/.9f,  .9f,   0.0f,  /*uv*/ 1,0, /*normals*/ 0,0,1, // Vertex three
    };