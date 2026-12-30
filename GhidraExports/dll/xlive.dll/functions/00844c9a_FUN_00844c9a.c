// FUN_00844c9a at 00844c9a

undefined4 __thiscall FUN_00844c9a(int param_1,undefined8 *param_2,char *param_3,rsize_t param_4)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x14);
  }
  if (param_3 != (char *)0x0) {
    strcpy_s(param_3,param_4,(char *)(param_1 + 0x4c));
  }
  return 0;
}

