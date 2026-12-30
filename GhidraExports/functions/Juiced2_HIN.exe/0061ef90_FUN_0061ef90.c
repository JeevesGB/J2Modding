// FUN_0061ef90 at 0061ef90

int * FUN_0061ef90(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  int *piVar4;
  int unaff_EBP;
  int *unaff_retaddr;
  int *piStack_34;
  undefined4 uStack_4;
  
  piVar4 = (int *)0x0;
  param_1[4] = 0;
  piVar2 = param_1 + 3;
  *piVar2 = 0;
  bVar1 = false;
  (**(code **)(*(int *)*param_2 + 0x14))();
  if (((char)uStack_4 == 'X') && ((char)((uint)uStack_4 >> 8) == 'X')) {
    if ((uStack_4._2_1_ == 'X') && (uStack_4._3_1_ == 'B')) {
      bVar1 = true;
    }
  }
  else {
    *piVar2 = uStack_4;
    unaff_EBP = 0;
  }
  if (*unaff_retaddr != 0) {
    piStack_34 = (int *)0x61f003;
    InterlockedIncrement((LONG *)(*unaff_retaddr + 4));
    piVar4 = (int *)*unaff_retaddr;
  }
  if (unaff_EBP != 0) {
    piStack_34 = piVar2;
    (**(code **)(*piVar4 + 0x14))();
    if (bVar1) {
      piStack_34 = (int *)0x61f033;
      FUN_0063f6c0(&DAT_00000004,(int)piVar2);
    }
  }
  piStack_34 = param_1;
  (**(code **)(*piVar4 + 0x14))();
  if (bVar1) {
    FUN_0063f6c0(&DAT_00000004,(int)param_1);
  }
  (**(code **)(*piVar4 + 0x14))(param_1 + 1,4);
  if (bVar1) {
    FUN_0063f6c0(&DAT_00000004,(int)(param_1 + 1));
  }
  (**(code **)(*piVar4 + 0x14))(param_1 + 2,4);
  if (bVar1) {
    FUN_0063f6c0(&DAT_00000004,(int)(param_1 + 2));
  }
  piVar2 = FUN_0061c7d0(&DAT_007b3718,(int *)&piStack_34);
  FUN_005fe580(piVar2);
  piVar2 = piStack_34;
  if (piStack_34 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piStack_34 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  (**(code **)(*(int *)*unaff_EBX + 0x14))(&stack0xffffffd0,4);
  if (piVar4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

