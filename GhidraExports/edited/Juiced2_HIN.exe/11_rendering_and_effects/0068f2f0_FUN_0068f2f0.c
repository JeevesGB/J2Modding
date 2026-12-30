// FUN_0068f2f0 at 0068f2f0

/* WARNING: Type propagation algorithm not settling */

void FUN_0068f2f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int aiStack_14 [4];
  
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x10) + 8))();
    (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x10) + 0x2c))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8));
    (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x10) + 0x2c))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 8),param_1 + 0x1c);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x10) + 0x24))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 8),
               *(int *)(param_1 + 0x14) + 0x9c);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x10) + 0x24))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 8),
               *(int *)(param_1 + 0x14) + 0x90);
    FUN_005da930();
    uStack_15 = 0xff;
    uStack_16 = 0xff;
    uStack_17 = 0xff;
    uStack_18 = 0xff;
    uStack_21 = 0xff;
    uStack_22 = 0xff;
    uStack_23 = 0xff;
    uStack_24 = 0xff;
    uStack_1d = 0xff;
    uStack_1e = 0xff;
    uStack_1f = 0xff;
    uStack_20 = 0xff;
    uStack_19 = 0xff;
    uStack_1a = 0xff;
    uStack_1b = 0xff;
    uStack_1c = 0xff;
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0;
    FUN_005ecb70(aiStack_14 + 1,aiStack_14,*(int **)(*(int *)(param_1 + 0x10) + 0x10),aiStack_14 + 1
                 ,(undefined4 *)(*(int *)(param_1 + 0x10) + 8),&uStack_1c,&uStack_20,&uStack_24,
                 (undefined4 *)0x0,0);
    if (aiStack_14[0] != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(aiStack_14[0] + 8) + 4) + 8 + aiStack_14[0]);
      uVar2 = InterlockedDecrement(piVar4 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(*(int *)(iVar1 + 0x28) + 8) != 0)) {
      iVar5 = *(int *)(iVar1 + 0x30);
      piVar4 = *(int **)(iVar1 + 0x28);
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x2c);
      if (piVar3 != (int *)0x0) {
        InterlockedIncrement(piVar3 + 1);
      }
      FUN_00612df0(piVar3,piVar4,iVar5);
    }
    aiStack_14[0] = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0056cd30();
    }
    FUN_0059f710();
    aiStack_14[0] = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0056cd30();
    }
    FUN_0059f710();
  }
  *(undefined4 *)(param_1 + 0x20) = 1;
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_0056cd30();
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar4 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
  uVar2 = InterlockedDecrement(piVar4 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

