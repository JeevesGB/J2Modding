// FUN_0094ec3e at 0094ec3e

undefined4 FUN_0094ec3e(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char local_418 [1024];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_0046f664(&DAT_00cae2a0,0,0x20019,&local_8);
  iVar3 = (*DAT_00cc7746)(0x80000002,uVar2);
  pcVar1 = DAT_00cc773e;
  if (iVar3 == 0) {
    local_c = 0x400;
    uVar2 = FUN_0046f664(&DAT_00cae28c,0,local_18,local_418,&local_c);
    local_10 = (*DAT_00cc7742)(local_8,uVar2);
    (*pcVar1)(local_8);
  }
  if ((local_10 != 0) || (local_418[0] != '\x01')) {
    uVar2 = FUN_0046f664(&DAT_00cae2a0,0,0,1,0x20019,0,&local_8,&local_14);
    iVar3 = (*DAT_00cc779a)(0x80000002,uVar2);
    if (iVar3 == 0) {
      if (local_14 == 2) {
        local_c = 0x400;
        uVar2 = FUN_0046f664(&DAT_00cae28c,0,local_18,local_418,&local_c);
        local_10 = (*DAT_00cc7742)(local_8,uVar2);
        (*pcVar1)(local_8);
      }
      else {
        (*pcVar1)(local_8);
        uVar2 = FUN_0046f664(&DAT_00cae2a0);
        (*DAT_00cc7796)(0x80000002,uVar2);
      }
    }
    if ((local_10 != 0) || (local_418[0] != '\x01')) {
      return 0;
    }
  }
  return 1;
}

