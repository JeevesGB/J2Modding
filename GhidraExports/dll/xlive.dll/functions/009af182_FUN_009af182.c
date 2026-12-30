// FUN_009af182 at 009af182

undefined4 __fastcall FUN_009af182(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar1 = (int *)(param_1 + 4), (int *)*piVar1 != piVar1)) {
    FUN_009ad434(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 0;
  }
  return 0x80004005;
}

