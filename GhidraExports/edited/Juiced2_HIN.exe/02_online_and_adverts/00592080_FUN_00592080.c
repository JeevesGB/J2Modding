// FUN_00592080 at 00592080

void FUN_00592080(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int local_c;
  undefined1 local_8 [8];
  
  iVar3 = FUN_0057bb80((uint *)(*(int *)(param_1 + 0x14) + 0x128));
  bVar6 = iVar3 != 0;
  iVar3 = Ordinal_651(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),0,&local_c,local_8);
  if ((iVar3 != 0) && (local_c == 0x11)) {
    FUN_00591b60();
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x34) == 0) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8), piVar1 != (int *)0x0)) {
    uVar4 = (**(code **)(*piVar1 + 0x40))(piVar1);
    iVar3 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar3 + 0x10) != 0) {
      if ((uVar4 & 1) != 0) {
        iVar2 = *(int *)(iVar3 + 0xb0);
        iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0x44))
                          (*(int **)(iVar3 + 8),0,iVar2 + 0x58 + iVar3 + 0x5c,&stack0x00000000,
                           local_8);
        if (iVar5 == 0) {
          *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + (100 - iVar2);
        }
        else if (iVar5 == -0x7ff8fff2) {
          bVar6 = true;
        }
      }
      uVar4 = *(uint *)(iVar3 + 0xb0);
      if ((uVar4 != 0) && ((bVar6 || (0x46 < uVar4)))) {
        FUN_00585a10(iVar3 + 0x5c,uVar4 + 0x58);
        *(undefined4 *)(iVar3 + 0xb0) = 0;
      }
    }
  }
  return;
}

