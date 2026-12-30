// FUN_00931b80 at 00931b80

void FUN_00931b80(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_0092cd9b(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar1 & 4) != 0) goto LAB_00931bae;
    if ((uVar1 & 2) == 0) {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) goto LAB_00931bae;
    }
    else {
      FUN_0092cdbc(param_1,&DAT_004365b0);
    }
  }
  if (param_3 == 1) {
    FUN_00930d2d(uVar2,(int)&param_1 + 3,1);
    iVar3 = FUN_00931684(uVar2,0);
    if (iVar3 != 0) {
      return;
    }
    uVar1 = param_1 >> 0x18;
    if (3 < uVar1) {
      FUN_0092cdbc(uVar2,&DAT_004365b0);
      return;
    }
    if (param_2 == 0) {
      FUN_0092cd9b(uVar2,&DAT_004365b0);
      return;
    }
    if (((*(byte *)(param_2 + 8) & 1) != 0) &&
       (500.0 < ABS((*(float *)(uVar2 + 0x130) * 100000.0 + 0.5) - 45455.0))) {
      FUN_0092cdbc(uVar2,&DAT_004365b0);
    }
    FUN_00935d14(uVar2,param_2,uVar1);
    return;
  }
LAB_00931bae:
  FUN_0092cdbc(uVar2,&DAT_004365b0);
  FUN_00931684(uVar2,param_3);
  return;
}

