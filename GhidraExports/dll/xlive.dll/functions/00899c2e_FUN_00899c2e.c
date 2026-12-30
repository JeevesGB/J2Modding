// FUN_00899c2e at 00899c2e

void __fastcall FUN_00899c2e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x68) = 0;
  iVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x58),1,&local_c);
  if ((iVar1 < 0) || (local_c == 0 && local_8 == 0)) {
    iVar1 = *(int *)(param_1 + 0x58);
LAB_00899c78:
    iVar1 = FUN_0053bf9c(iVar1);
    if (iVar1 != 0) {
      iVar2 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x58),4,local_14);
      if (iVar2 < 0) {
        if ((iVar1 == 2) && (iVar1 = FUN_005382d7(0xfc,0x58003,0,0), iVar1 == 0x1510f0)) {
          *(undefined4 *)(param_1 + 0x68) = 7;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x68) = 5;
      }
      goto LAB_00899ccc;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x58);
    if (((&DAT_00a6f084)[iVar1 * 0x68] & 0x40000000) == 0) goto LAB_00899c78;
  }
  *(undefined4 *)(param_1 + 0x68) = 6;
LAB_00899ccc:
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = FUN_0053c094(*(undefined4 *)(param_1 + 0x58));
    iVar1 = 9 - (uint)(iVar1 != 0);
    *(int *)(param_1 + 0x68) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 6;
    }
  }
  return;
}

