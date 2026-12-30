// FUN_008c3d1f at 008c3d1f

int FUN_008c3d1f(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  ushort *unaff_EBP;
  uint *unaff_ESI;
  uint unaff_retaddr;
  
  iVar1 = _StringValidateDestA_16(param_1,0x7fffffff);
  if (-1 < iVar1) {
    if (param_4 < 0x7fffffff) {
      iVar1 = StringCopyWorkerW((ushort *)0x0,param_4,unaff_ESI,unaff_EBP,unaff_retaddr);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}

