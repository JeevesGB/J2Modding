// FUN_009c4151 at 009c4151

uint __fastcall FUN_009c4151(int param_1)

{
  uint uVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  if (*(char *)(param_1 + 0x38) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0 || *(int *)(param_1 + 0x34) != 0) {
      local_8 = 0x10;
      uVar1 = FUN_00553546(*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x34),param_1 + 0x48,&local_8
                          );
      goto LAB_009c41b5;
    }
  }
  local_8 = param_1;
  uVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x2c),2,&local_c);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_0097a2ab(local_c,local_8,*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34),(char *)(param_1 + 0x38),0x18,
                       (undefined4 *)(param_1 + 0x30),param_1 + 8);
LAB_009c41b5:
  if (uVar1 == 0x3e5) {
    uVar1 = 0x8000000a;
  }
  else if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

