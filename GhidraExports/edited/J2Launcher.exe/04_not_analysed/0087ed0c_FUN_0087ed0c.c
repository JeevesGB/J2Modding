// FUN_0087ed0c at 0087ed0c

void FUN_0087ed0c(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  code *pcStack_3c;
  int iStack_38;
  
  puVar1 = PTR_DAT_00ace148;
  iStack_38 = param_1;
  pcStack_3c = FUN_0087ec6d;
  if ((((PTR_DAT_00ace148 != (undefined *)0x0) && (param_2 != (undefined4 *)0x0)) && (param_1 != 0))
     && (FUN_0087ec0e(&pcStack_3c,&iStack_38), pcVar2 = pcStack_3c,
        pcStack_3c != *(code **)(puVar1 + 4))) {
    *param_2 = *(undefined4 *)(pcStack_3c + 0x10);
    (*DAT_00cc7476)(&DAT_00ace124);
    if (*(int *)(pcVar2 + 0x14) == 0) {
      FUN_0087e9f4(*param_2,*(undefined4 *)(param_1 + 0xf));
      *(undefined4 *)(pcVar2 + 0x14) = 1;
    }
    (*DAT_00cc747a)(&DAT_00ace124);
  }
  return;
}

