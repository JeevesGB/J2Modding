// FUN_0094b938 at 0094b938

int __fastcall FUN_0094b938(undefined4 param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (short *)0x0) {
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      if (*param_2 == 10) {
        iVar1 = iVar1 + 1;
      }
    }
  }
  return iVar1;
}

