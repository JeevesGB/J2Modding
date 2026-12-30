// FUN_005c4ca0 at 005c4ca0

void FUN_005c4ca0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  undefined4 in_stack_ffffffec;
  int iVar4;
  
  iVar2 = *(int *)(in_EAX + 0x1c);
  do {
    if (iVar2 == 0) {
LAB_005c4cc9:
      for (iVar2 = *(int *)(in_EAX + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        iVar4 = param_2;
        if (param_2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
        }
        FUN_005c4520(in_stack_ffffffec,iVar4);
      }
      if (param_2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return;
    }
    if (*(int *)(iVar2 + 4) == param_2) {
      FUN_00401148((undefined4 *)(iVar2 + 8));
      goto LAB_005c4cc9;
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}

