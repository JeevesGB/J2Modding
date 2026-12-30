// FUN_009cb171 at 009cb171

long FUN_009cb171(int param_1,int param_2,short *param_3,int *param_4,uint *param_5,uint param_6)

{
  int iVar1;
  ushort *unaff_EBX;
  uint uVar2;
  uint unaff_ESI;
  long lVar3;
  uint *unaff_EDI;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_009cad68(0x7fffffff,param_6);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = param_2 - local_10;
  iVar1 = param_1 + local_10 * 2;
  if (((param_6 & 0x100) != 0) && (param_3 == (short *)0x0)) {
    param_3 = &DAT_00402c3c;
  }
  lVar3 = 0;
  local_c = uVar2;
  local_8 = iVar1;
  if ((param_6 & 0xffffe000) == 0) {
    if (uVar2 < 2) {
      if (*param_3 == 0) goto LAB_009cb211;
      lVar3 = (-(uint)(param_1 != 0) & 0x23) + 0x80070057;
    }
    else {
      local_c = 0;
      lVar3 = StringCopyWorkerW((ushort *)&local_c,0x7ffffffe,unaff_EDI,unaff_EBX,unaff_ESI);
      uVar2 = uVar2 - local_c;
      iVar1 = iVar1 + local_c * 2;
      local_c = uVar2;
      local_8 = iVar1;
      if (-1 < lVar3) {
        if (((param_6 & 0x200) != 0) && (1 < uVar2)) {
          _StringExHandleFillBehindNullA_12(iVar1);
        }
        goto LAB_009cb211;
      }
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  if (((param_6 & 0x1c00) != 0) && (param_2 != 0)) {
    FUN_004e9773(param_2 * 2,&local_8,param_6);
  }
  uVar2 = local_c;
  iVar1 = local_8;
  if ((lVar3 < 0) && (lVar3 != -0x7ff8ff86)) {
    return lVar3;
  }
LAB_009cb211:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar2;
  }
  return lVar3;
}

