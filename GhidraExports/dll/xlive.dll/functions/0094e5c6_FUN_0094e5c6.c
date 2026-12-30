// FUN_0094e5c6 at 0094e5c6

void __thiscall FUN_0094e5c6(float *param_1,float param_2)

{
  float fVar1;
  HWND hWnd;
  int iVar2;
  float fVar3;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  tagRECT local_4c;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  float local_2c [4];
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  fVar1 = param_2;
  if ((param_2 != 0.0) && (hWnd = (HWND)FUN_00949102(*param_1), hWnd != (HWND)0x0)) {
    GetClientRect(hWnd,&local_4c);
    FUN_00938ce7(fVar1,&param_2);
    fVar3 = param_2;
    if (param_2 == 0.0) {
      fVar3 = *param_1;
    }
    FUN_00938e85(fVar3,local_8c);
    local_2c[0] = 0.0;
    local_2c[1] = 0.0;
    local_2c[2] = 0.0;
    D3DXVec3TransformCoord(local_2c,local_2c,local_8c);
    FUN_00953124(fVar1,&local_1c,local_2c + 3);
    iVar2 = FUN_0094d4f1(param_1[0x29],&local_c,&local_30);
    if (iVar2 != 0) {
      local_3c = (float)(int)local_c;
      local_c = (float)local_30;
      local_14 = param_1[0x16] + local_c;
      local_10 = 0;
      local_38 = local_c - local_2c[3];
      local_34 = 0;
      local_18 = local_3c;
      local_8 = local_3c;
      if (param_2 != 0.0) {
        local_8 = *param_1;
        while (local_8 != param_2) {
          FUN_00938e59(local_8,local_cc);
          D3DXVec3TransformCoord(&local_18,&local_18,local_cc);
          D3DXVec3TransformCoord(&local_3c,&local_3c,local_cc);
          FUN_00938ce7(local_8,&local_8);
        }
      }
      iVar2 = FUN_0055efa6();
      if (local_4c.bottom < iVar2) {
        local_18 = local_3c;
        local_14 = local_38;
        local_10 = local_34;
      }
      iVar2 = FUN_0055efa6();
      if (local_4c.right < iVar2) {
        local_18 = ((float)local_4c.right - local_1c) - local_2c[0];
      }
      FUN_00938f19(fVar1,&local_18);
    }
  }
  return;
}

