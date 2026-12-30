// FUN_00583a02 at 00583a02

undefined4 __thiscall FUN_00583a02(int param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  char local_14 [16];
  
  FUN_00582f9e(param_2);
  pcVar1 = (char *)(param_1 + param_2 * 8);
  if (*(int *)(pcVar1 + 4) == 0) {
    _sprintf(local_14,s______c__00c66cd8,(int)*pcVar1);
    pcVar2 = DAT_00cc7596;
    iVar3 = (*DAT_00cc7596)(local_14,0xc0000000,3,0,3,0,0);
    if (iVar3 == -1) {
      iVar3 = (*pcVar2)(local_14,0x80000000,3,0,3,0,0);
      if (iVar3 == -1) {
        iVar3 = 0;
      }
    }
    *(int *)(pcVar1 + 4) = iVar3;
  }
  return *(undefined4 *)(pcVar1 + 4);
}

