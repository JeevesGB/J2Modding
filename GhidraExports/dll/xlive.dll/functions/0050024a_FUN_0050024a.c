// FUN_0050024a at 0050024a

int FUN_0050024a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_84 [64];
  undefined1 local_44 [32];
  undefined1 local_24 [20];
  float local_10;
  float local_c;
  undefined4 local_8;
  
  sVar1 = (short)param_4;
  param_4 = (int)(short)((uint)param_4 >> 0x10);
  local_10 = (float)(int)sVar1;
  local_c = (float)param_4;
  local_8 = 0;
  iVar2 = FUN_009202fc(DAT_00a6e8d8,local_84);
  if (-1 < iVar2) {
    iVar2 = D3DXMatrixInverse(local_84,0,local_84);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      D3DXVec3TransformCoord(&local_10,&local_10,local_84);
      iVar2 = FUN_0055efc2();
      uVar3 = FUN_0055efc2();
      FUN_004fe988();
      iVar2 = FUN_00948f3d(param_1,local_24,local_44,param_2,param_3,iVar2 << 0x10 | uVar3 & 0xffff)
      ;
      if (-1 < iVar2) {
        iVar2 = FUN_005001b4(&param_4);
        if ((-1 < iVar2) && (param_4 != 0)) {
          iVar2 = FUN_009491ae(param_4,local_24);
        }
      }
      FUN_004fe9a0();
    }
  }
  return iVar2;
}

