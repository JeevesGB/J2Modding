// FUN_00523919 at 00523919

void FUN_00523919(int param_1)

{
  undefined4 *puVar1;
  void *in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if ((*(int *)((int)in_EAX + 0x1c) != 0) && (*(int *)((int)in_EAX + 0x20) == 0)) {
    piVar2 = FUN_005238ec(in_EAX,param_1);
    if (piVar2 != (int *)0x0) {
      piVar3 = FUN_00571db0();
      iVar4 = FUN_00401063(0x18,0x10,0,0,piVar3);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00522fca(piVar2);
      }
      iVar4 = *(int *)((int)in_EAX + 0x16c);
      if (*(int *)((int)in_EAX + 0x168) == *(int *)((int)in_EAX + 0x164) + iVar4 * 4) {
        uVar6 = ((uint)(iVar4 * 3) >> 1) + 1;
        if (iVar4 == 0) {
          uVar6 = 1;
        }
        FUN_00499865(uVar6);
      }
      puVar1 = *(undefined4 **)((int)in_EAX + 0x168);
      *(undefined4 **)((int)in_EAX + 0x168) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
    }
  }
  return;
}

