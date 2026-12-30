// FUN_008b7797 at 008b7797

int __thiscall FUN_008b7797(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (*(int **)(param_2 + 0x10))[1];
  if ((-1 < iVar2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 8))
                        (*(undefined4 *)(**(int **)(param_2 + 0x10) + 0x154)), -1 < iVar2)) {
    *(undefined4 *)(param_1 + 0x13c) = 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x130);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x130) = 0;
  if (iVar2 < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x124),iVar2,0,0,0);
  }
  return iVar2;
}

