// FUN_0085bce2 at 0085bce2

undefined4 __thiscall FUN_0085bce2(int param_1,char *param_2)

{
  int iVar1;
  int local_108;
  int local_104;
  char local_100 [256];
  
  if (param_2 == (char *)0x0) {
    local_100[0] = '\0';
  }
  else {
    strcpy_s(local_100,0x100,param_2);
  }
  FUN_0085bc5d(&local_108,local_100);
  iVar1 = *(int *)(param_1 + 8);
  if ((local_108 == 0) || (local_108 != param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  if (local_104 == iVar1) {
    return 0;
  }
  if (local_108 == 0) {
    _invalid_parameter_noinfo();
  }
  if (local_104 == *(int *)(local_108 + 4)) {
    _invalid_parameter_noinfo();
  }
  return *(undefined4 *)(local_104 + 0x110);
}

