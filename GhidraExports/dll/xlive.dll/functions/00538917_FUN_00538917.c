// FUN_00538917 at 00538917

void FUN_00538917(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *_Size;
  int iVar1;
  
  _Size = param_5;
  iVar1 = FUN_004fe2cb(&PTR_FUN_00a62ac0,0,param_5 + 6,&param_5);
  if (-1 < iVar1) {
    param_5[3] = param_1;
    *param_5 = param_2;
    param_5[1] = param_3;
    param_5[2] = param_4;
    param_5[4] = param_6;
    param_5[5] = param_7;
    iVar1 = FUN_004fe6e0(param_5,0,0,param_8);
    if (iVar1 < 0) {
      FUN_004fe720(param_5);
    }
    else {
      memset(param_5 + 6,0,(size_t)_Size);
    }
  }
  FUN_005477a1(iVar1);
  return;
}

