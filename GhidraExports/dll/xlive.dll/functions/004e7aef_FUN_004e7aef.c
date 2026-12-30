// FUN_004e7aef at 004e7aef

long FUN_004e7aef(undefined2 *param_1,undefined2 *param_2,short *param_3,undefined4 *param_4,
                 uint *param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *unaff_EBX;
  uint unaff_ESI;
  long lVar4;
  ushort *unaff_EDI;
  uint local_8;
  
  uVar1 = (uint)param_2;
  iVar2 = 0;
  uVar3 = param_6 & 0x100;
  if (uVar3 == 0) {
    iVar2 = _StringValidateDestA_16(param_1,0x7fffffff);
  }
  else if (((param_1 == (undefined2 *)0x0) && (param_2 != (undefined2 *)0x0)) ||
          (0x7fffffff < param_2)) {
    iVar2 = -0x7ff8ffa9;
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  param_2 = param_1;
  local_8 = uVar1;
  if ((uVar3 != 0) && (param_3 == (short *)0x0)) {
    param_3 = &DAT_00402c3c;
  }
  lVar4 = 0;
  if ((param_6 & 0xffffe000) == 0) {
    if (uVar1 == 0) {
      if (*param_3 == 0) goto LAB_004e7ba8;
      lVar4 = (-(uint)(param_1 != (undefined2 *)0x0) & 0x23) + 0x80070057;
    }
    else {
      param_2 = (undefined2 *)0x0;
      lVar4 = StringCopyWorkerW((ushort *)&param_2,0x7ffffffe,unaff_EBX,unaff_EDI,unaff_ESI);
      local_8 = uVar1 - (int)param_2;
      param_2 = param_1 + (int)param_2;
      if (-1 < lVar4) {
        if ((((param_6 & 0x200) != 0) && (1 < local_8)) && (2 < local_8 * 2)) {
          memset(param_2 + 1,param_6 & 0xff,local_8 * 2 - 2);
        }
        goto LAB_004e7ba8;
      }
    }
  }
  else {
    lVar4 = -0x7ff8ffa9;
    if (uVar1 != 0) {
      *param_1 = 0;
    }
  }
  if (((param_6 & 0x1c00) != 0) && (uVar1 != 0)) {
    FUN_004e9773(uVar1 * 2,&param_2,param_6);
  }
  if ((lVar4 < 0) && (lVar4 != -0x7ff8ff86)) {
    return lVar4;
  }
LAB_004e7ba8:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_2;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_8;
  }
  return lVar4;
}

