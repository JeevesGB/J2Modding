// FUN_0085a274 at 0085a274

undefined4 __thiscall FUN_0085a274(int param_1,undefined4 param_2,char *param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x48) = 0;
    FUN_00859d99();
    return 0;
  }
  strcpy_s((char *)(param_1 + 0x48),0x20,param_3);
  FUN_00859d99();
  return 0;
}

