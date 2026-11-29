/*
for editing


int barl=0;
if(cy>0&&ymax>0){
    barl=static_cast<int>((cy/ymax)*mb);
}else if(cy<0&&ymin<0){
    barl=static_cast<int>((cy/ymin)*mb);
}
double cy=pt.y;
if(cy<ymin){
    cy=ymin;
}
if(cy>ymax){
    cy=ymax;
}

double clampy(double y,double ymin,double ymax){
    if(y<ymin){
        return ymin;
    }
    if(y>ymax){
        return ymax;
    }
    return y;
}
*/