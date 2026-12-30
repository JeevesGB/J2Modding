// FUN_008b6012 at 008b6012

int __fastcall FUN_008b6012(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0053c1c4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x840),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x844));
  iVar2 = *(int *)(param_1 + 0x24);
  iVar2 = FUN_008b5d28(*(undefined4 *)(iVar2 + 0x840),*(undefined4 *)(iVar2 + 0x844),
                       *(short *)(iVar2 + 0x824) << 8 | *(ushort *)(iVar2 + 0x828),uVar1);
  if ((-1 < iVar2) && (iVar2 = FUN_009c3acd(param_1 + 0x38), iVar2 == -0x7ffffff6)) {
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
    uVar3 = FUN_008a362d(0x96);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),uVar3);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
  }
  return iVar2;
}

