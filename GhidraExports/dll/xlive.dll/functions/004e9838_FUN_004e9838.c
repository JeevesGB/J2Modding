// FUN_004e9838 at 004e9838

long FUN_004e9838(undefined2 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint param_5,
                 short *param_6)

{
  int iVar1;
  char *unaff_EBX;
  uint uVar2;
  long lVar3;
  ushort *unaff_EDI;
  undefined2 *local_c;
  uint local_8;
  
  iVar1 = FUN_009cad68(0x7fffffff,param_5);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_c = param_1;
  local_8 = param_2;
  if (((param_5 & 0x100) != 0) && (param_6 == (short *)0x0)) {
    param_6 = &DAT_00402c3c;
  }
  lVar3 = 0;
  if ((param_5 & 0xffffe000) == 0) {
    if (param_2 == 0) {
      uVar2 = param_2;
      if (*param_6 == 0) goto LAB_004e9939;
      lVar3 = (-(uint)(param_1 != (undefined2 *)0x0) & 0x23) + 0x80070057;
    }
    else {
      local_c = (undefined2 *)0x0;
      lVar3 = StringVPrintfWorkerW
                        ((ushort *)&local_c,(uint)param_6,(uint *)&stack0x0000001c,unaff_EDI,
                         unaff_EBX);
      uVar2 = param_2 - (int)local_c;
      local_c = param_1 + (int)local_c;
      local_8 = uVar2;
      if (-1 < lVar3) {
        if (((param_5 & 0x200) != 0) && (1 < uVar2)) {
          _StringExHandleFillBehindNullA_12(local_c);
        }
        goto LAB_004e9939;
      }
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  if (((param_5 & 0x1c00) != 0) && (param_2 != 0)) {
    FUN_004e9773(param_2 * 2,&local_c,param_5);
  }
  uVar2 = local_8;
  if ((lVar3 < 0) && (lVar3 != -0x7ff8ff86)) {
    return lVar3;
  }
LAB_004e9939:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_c;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return lVar3;
}

