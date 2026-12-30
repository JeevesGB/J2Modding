// FUN_005426e6 at 005426e6

int FUN_005426e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,int param_6,void *param_7,int *param_8,undefined4 *param_9)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if ((((param_6 == 0) || (param_5 == 0)) || (100 < param_5)) ||
     ((param_8 == (int *)0x0 || (param_9 == (undefined4 *)0x0)))) {
    param_6 = 0x57;
    iVar1 = param_6;
  }
  else {
    iVar1 = FUN_00538917(0xfe,0xfb,0xb0023,0xb0024,param_6 * 0x8c + 0x20,param_5,0,param_9);
    if (iVar1 == 0) {
      FUN_00538e9d(*param_9,&local_8);
      local_10 = param_1;
      local_c = local_8 + 0x18;
      iVar2 = FUN_005382d7(0xfb,0xb0022,&local_10,0);
      if (iVar2 < 0) {
        Ordinal_5251(*param_9);
        *param_9 = 0xffffffff;
        iVar1 = ((iVar2 != -0x7ff8ffa9) - 1 & 0xfffff9fc) + 0x65b;
      }
      else {
        *(undefined4 *)(local_c + 4) = param_2;
        *(undefined4 *)(local_c + 8) = param_3;
        *(undefined4 *)(local_c + 0xc) = param_4;
        *(int *)(local_c + 0x10) = local_c + 0x20;
        _Dst = (void *)(local_c + 0x20 + param_6 * 4);
        *(int *)(local_c + 0x14) = param_6;
        *(void **)(local_c + 0x18) = _Dst;
        memcpy(_Dst,param_7,param_6 * 0x88);
        iVar2 = (param_5 * 0x30 + 0x10) * param_6 + 8;
        if (param_6 != 0) {
          piVar3 = (int *)((int)param_7 + 4);
          do {
            iVar2 = iVar2 + *piVar3 * param_5 * 0x1c;
            piVar3 = piVar3 + 0x22;
            param_6 = param_6 + -1;
          } while (param_6 != 0);
        }
        *param_8 = iVar2;
      }
    }
  }
  param_6 = iVar1;
  if (local_8 != 0) {
    FUN_004fe720(local_8);
  }
  return param_6;
}

