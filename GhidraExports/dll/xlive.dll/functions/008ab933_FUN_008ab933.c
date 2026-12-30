// FUN_008ab933 at 008ab933

void __fastcall FUN_008ab933(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar2 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x94) + 4));
    iVar3 = FUN_008aaf78(uVar2);
    if (iVar3 == 1) {
      iVar3 = FUN_008ab3f2(uVar2);
      puVar1 = (undefined4 *)(param_1 + 0xa4);
      *(undefined4 **)(param_1 + 0x34) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00942c3e(*puVar1,0);
      }
      if ((iVar3 != 0) && (iVar3 = FUN_009c9395(iVar3), -1 < iVar3)) {
        FUN_0094a43a(*(undefined4 *)(param_1 + 4),8,100);
      }
    }
  }
  return;
}

