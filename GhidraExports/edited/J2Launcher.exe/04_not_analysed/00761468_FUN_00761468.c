// FUN_00761468 at 00761468

undefined4 FUN_00761468(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x10);
  if (pcVar1 != (code *)0x0) {
    uVar2 = (*pcVar1)(param_1);
    return uVar2;
  }
  return 1;
}

