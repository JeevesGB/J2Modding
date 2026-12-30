// FUN_008407d2 at 008407d2

undefined4 FUN_008407d2(int *param_1)

{
  char cVar1;
  
  if (DAT_00a63f48 == (int *)0x0) {
    return 0x8050004d;
  }
  cVar1 = (**(code **)(*DAT_00a63f48 + 0xb0))();
  if (cVar1 == '\0') {
    return 0x80500008;
  }
  if (param_1 == (int *)0x0) {
    return 0x80500003;
  }
  (**(code **)(*param_1 + 0x14))(&DAT_004365b0);
  (**(code **)(*param_1 + 4))(&DAT_004365b0);
  return 0;
}

