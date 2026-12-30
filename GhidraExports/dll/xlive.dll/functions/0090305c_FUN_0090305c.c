// FUN_0090305c at 0090305c

int __thiscall FUN_0090305c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(*piVar1 + 0xf);
  *(undefined1 *)(param_1 + 0xb1) = *(undefined1 *)(*piVar1 + 0x10);
  *(undefined1 *)(param_1 + 0xb2) = *(undefined1 *)(*piVar1 + 0x11);
  *(undefined1 *)(param_1 + 0xb3) = *(undefined1 *)(*piVar1 + 0x12);
  iVar2 = FUN_008feb76(param_2);
  if (-1 < iVar2) {
    FUN_008f0d10(0x10000);
    FUN_008f0c46(param_1 + 0xcc,FUN_00903034,param_1);
    iVar2 = 0;
  }
  return iVar2;
}

