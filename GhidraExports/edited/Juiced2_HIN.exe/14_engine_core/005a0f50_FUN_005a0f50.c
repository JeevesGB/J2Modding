// FUN_005a0f50 at 005a0f50

void FUN_005a0f50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_c [4];
  int iStack_8;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4);
      if (piVar2 != (int *)0x0) {
        iVar4 = *(int *)(param_6 + 4);
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 0xc + iVar4));
          iVar1 = *(int *)(*(int *)(iVar4 + 8) + 4) + iVar4;
          if ((*(uint *)(iVar1 + 0xc) & 0x40000000) == 0) {
            LOCK();
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x8000000;
            UNLOCK();
          }
          else {
            uVar3 = InterlockedDecrement((LONG *)(iVar1 + 0xc));
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
              }
              FUN_0056f130();
            }
            iVar4 = 0;
          }
        }
        iStack_8 = iVar4;
        (**(code **)(*piVar2 + 4))(param_2,param_4,param_5,param_3,auStack_c);
        if (iStack_8 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iStack_8 + 8) + 4) + 8 + iStack_8);
          uVar3 = InterlockedDecrement(piVar2 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_8 = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x54));
  }
  return;
}

