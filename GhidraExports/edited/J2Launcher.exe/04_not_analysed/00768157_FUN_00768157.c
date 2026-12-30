// FUN_00768157 at 00768157

void FUN_00768157(undefined4 *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
LAB_00768183:
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_2 + 0x10) != 0) {
      pcVar1 = *(code **)(*(int *)(param_2 + 0x10) + 0x10);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1,param_2);
        return;
      }
      goto LAB_00768195;
    }
    if (*param_2 == '\x05') goto LAB_00768183;
    iVar2 = *(int *)(param_2 + 4);
  }
  if (iVar2 == 1) {
    *param_1 = *(undefined4 *)(param_2 + 0x14);
    return;
  }
LAB_00768195:
  *param_1 = 0;
  return;
}

