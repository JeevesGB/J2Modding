// FUN_00619260 at 00619260

char __fastcall FUN_00619260(int param_1)

{
  int *piVar1;
  undefined1 local_20 [32];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 8);
  (**(code **)(*piVar1 + 0x30))(piVar1,local_20);
  if (piVar1 == (int *)0x74) {
    return '\x10';
  }
  return (piVar1 == (int *)0x71) * '\x04' + '\x04';
}

