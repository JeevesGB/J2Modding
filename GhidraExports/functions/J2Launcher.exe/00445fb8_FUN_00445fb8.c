// FUN_00445fb8 at 00445fb8

void FUN_00445fb8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  (*DAT_00cc7476)(&DAT_009dbce8);
  puVar1 = (undefined4 *)FUN_00489333(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_4;
    }
  }
  else {
    if ((undefined4 *)puVar1[2] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[2] = param_4;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
    }
  }
  (*DAT_00cc747a)(&DAT_009dbce8);
  return;
}

