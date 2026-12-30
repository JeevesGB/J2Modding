// FUN_00bf034e at 00bf034e

undefined4 FUN_00bf034e(int param_1,uint param_2,code *param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  void *_Memory;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  byte local_14 [8];
  int local_c;
  int local_8;
  
  if ((param_1 == 0) || (param_2 < 0x208)) {
    uVar3 = 3;
  }
  else if ((in_EAX == (undefined4 *)0x0) || (iVar1 = FUN_00bf01d3(*in_EAX), iVar1 == 0)) {
    uVar3 = 5;
  }
  else {
    FUN_00bfbccc(param_1 + 4,iVar1 + 0x10c,8);
    local_c = 0;
    iVar1 = iVar1 + 0x210;
    do {
      bVar4 = 0;
      local_8 = 0;
      do {
        FUN_00494d15(local_14);
        bVar4 = bVar4 | (local_14[0] & 1) << ((byte)local_8 & 0x1f);
        local_8 = local_8 + 1;
      } while (local_8 < 8);
      iVar2 = local_c + 1;
      *(byte *)(iVar1 + local_c) = bVar4;
      local_c = iVar2;
    } while (iVar2 < 8);
    if ((param_3 != (code *)0x0) && (_Memory = operator_new(8), _Memory != (void *)0x0)) {
      local_c = 8;
      iVar2 = (*param_3)(1,iVar1,8,_Memory,&local_c);
      if (iVar2 == 0) {
        FUN_00bfbccc(iVar1,_Memory,8);
      }
      _free(_Memory);
    }
    FUN_00bfbccc(param_1 + 0x108,iVar1,8);
    uVar3 = 0;
  }
  return uVar3;
}

