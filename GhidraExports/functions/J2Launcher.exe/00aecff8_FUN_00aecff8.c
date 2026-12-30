// FUN_00aecff8 at 00aecff8

int __thiscall FUN_00aecff8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  FUN_00aeb843(&DAT_00419223,&DAT_00419223);
  FUN_00aeb843(&DAT_00419223,&DAT_00419223);
  param_2 = FUN_00af2512(param_2);
  piVar1 = (int *)FUN_00aecd75(local_8,*(undefined4 *)(param_1 + 0x208),
                               *(undefined4 *)(param_1 + 0x20c),&param_2);
  if (*piVar1 == *(int *)(param_1 + 0x20c)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1 + 0xff;
  }
  return iVar2;
}

