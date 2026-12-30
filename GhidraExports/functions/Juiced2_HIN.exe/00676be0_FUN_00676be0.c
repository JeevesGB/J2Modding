// FUN_00676be0 at 00676be0

void FUN_00676be0(void)

{
  int iVar1;
  longlong lVar2;
  undefined4 *in_EAX;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EDI;
  
  in_EAX[2] = *(undefined4 *)(unaff_EDI + 0x14);
  iVar1 = *(int *)(unaff_EDI + 0x14);
  piVar3 = FUN_00571db0();
  lVar2 = (ulonglong)(iVar1 + 8) * 0xc;
  uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,piVar3);
  *in_EAX = uVar4;
  iVar1 = *(int *)(unaff_EDI + 0x14);
  piVar3 = FUN_00571db0();
  lVar2 = (ulonglong)(iVar1 + 8) * 0xc;
  uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,piVar3);
  in_EAX[1] = uVar4;
  FUN_00677ea0();
  return;
}

