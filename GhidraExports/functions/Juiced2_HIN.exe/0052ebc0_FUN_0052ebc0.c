// FUN_0052ebc0 at 0052ebc0

int * __fastcall FUN_0052ebc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_EAX;
  int *piVar1;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
  if ((DAT_007a0ad4 != 0) && (*(int *)(in_EAX + 0x28) != 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(in_EAX + 0x28) + 0x1c))(param_2,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(unaff_retaddr,param_3);
      if (unaff_EDI != 0) {
        (**(code **)(*piVar1 + 0x24))();
      }
      (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_3 + 0x40));
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(param_3 + 0x44));
      (**(code **)(*piVar1 + 0x3c))(*(undefined4 *)(param_3 + 0x4c));
      (**(code **)(*piVar1 + 0x10))();
    }
    return piVar1;
  }
  return (int *)0x0;
}

