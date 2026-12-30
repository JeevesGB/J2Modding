// FUN_005c4520 at 005c4520

void FUN_005c4520(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  iVar2 = *(int *)(in_EAX + 8);
  do {
    if (iVar2 == 0) {
LAB_005c4549:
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
      goto LAB_005c4549;
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}

