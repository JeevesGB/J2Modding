// FUN_008e3482 at 008e3482

undefined4 FUN_008e3482(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = __allmul(*(ushort *)(param_1 + 0x20) + 0xc9a2de0,0xf365d21f < *(ushort *)(param_1 + 0x20),
                   0x3c,0);
  uVar6 = __allmul(lVar5 + (ulonglong)*(uint *)(param_1 + 0x10),&DAT_00989680,0);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)(*param_2 < (uint)uVar6);
  uVar2 = param_2[1] - iVar4;
  if (((int)(uVar2 - uVar1) < 0) ||
     ((uVar2 == uVar1 || SBORROW4(param_2[1],iVar4) != SBORROW4(uVar2,uVar1) &&
      (*param_2 == (uint)uVar6)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

