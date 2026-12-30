// FUN_0093815c at 0093815c

void FUN_0093815c(int param_1,int param_2,int param_3)

{
  float *unaff_ESI;
  float *unaff_EDI;
  undefined1 local_5c [72];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = (float)param_3 / 100.0;
  local_10 = 0.0;
  local_c = -local_14;
  local_8 = 0.0;
  D3DXMatrixRotationZ(local_5c,(1.0 - (float)param_1 / 100.0) * 0.7853982);
  D3DXVec2TransformCoord(&local_14,&local_14,local_5c);
  D3DXMatrixRotationZ(local_5c,((float)param_2 / 100.0 - 1.0) * -0.7853982);
  D3DXVec2TransformCoord(&local_c,&local_c,local_5c);
  *unaff_EDI = local_14;
  unaff_EDI[1] = local_10;
  *unaff_ESI = local_c + 1.0;
  unaff_ESI[1] = local_8 + 1.0;
  return;
}

