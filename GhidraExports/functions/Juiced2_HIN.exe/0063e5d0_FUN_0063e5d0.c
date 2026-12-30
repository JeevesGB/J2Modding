// FUN_0063e5d0 at 0063e5d0

/* WARNING: Removing unreachable block (ram,0x0063e62b) */
/* WARNING: Removing unreachable block (ram,0x0063e686) */

void FUN_0063e5d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  int *unaff_retaddr;
  int *piVar3;
  undefined1 auStack_44 [8];
  int aiStack_3c [2];
  int iStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0056f0d0();
    }
    iVar1 = FUN_00647c50();
    if (iVar1 != 0) {
      aiStack_3c[1] = 0x63e61a;
      FUN_0040c864(1);
      aiStack_3c[1] = 0x63e63d;
      (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
      iVar1 = *unaff_retaddr;
      FUN_0042a38b(auStack_44,(undefined4 *)&stack0xffffffdc);
      (**(code **)(iVar1 + 0x28))();
      FUN_0040ca01();
      (**(code **)(**(int **)(param_1 + 8) + 0x34))(&stack0xffffffdc);
      (**(code **)(*unaff_retaddr + 0x38))(&stack0xffffffd8);
      (**(code **)(*unaff_retaddr + 0x14))();
      piVar3 = aiStack_3c;
      fVar2 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x30))();
      FUN_0063e530((float)fVar2,piVar3);
      (**(code **)(**(int **)(param_1 + 8) + 4))(unaff_retaddr);
      *(int **)(param_1 + 0x2c) = unaff_retaddr;
      *(undefined4 *)(param_1 + 0x24) = 1;
      if (iStack_10 != 0) {
        FUN_0056e3b0(iStack_10);
      }
      FUN_0056e3b0(1);
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_00647c50();
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x2c) = param_1;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

