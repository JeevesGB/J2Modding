// FUN_00842bcb at 00842bcb

undefined4 __thiscall FUN_00842bcb(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) == 0x7fffffff) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(param_2 + 0xc) + *(int *)(param_1 + 4 + *(int *)(param_1 + 0x180) * 0x18));
}

