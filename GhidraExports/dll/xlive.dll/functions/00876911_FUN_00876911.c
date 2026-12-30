// FUN_00876911 at 00876911

void __thiscall FUN_00876911(int param_1,short *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0053bf9c(*(undefined4 *)(param_1 + 0x58));
  iVar1 = DAT_00a78ff4;
  if (iVar2 == 2) {
    if (param_3 == 0) {
      local_10c = 4;
      if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
        uVar3 = FUN_00876499(0x54);
        FUN_00547c82(local_108,0x80,uVar3);
      }
      else {
        uVar3 = FUN_00876499(0x55);
        FUN_00547c82(local_108,0x80,uVar3,param_2);
      }
      uVar3 = 0xe;
    }
    else {
      local_10c = 8;
      if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
        uVar3 = FUN_00876499(0x52);
        FUN_00547c82(local_108,0x80,uVar3);
      }
      else {
        uVar3 = FUN_00876499(0x53);
        FUN_00547c82(local_108,0x80,uVar3,param_2);
      }
      uVar3 = 0xf;
    }
    FUN_00508629(uVar3,*(undefined4 *)(param_1 + 0x58),1,local_108,0,0);
    iVar2 = FUN_009a4d44(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x68),
                         *(undefined4 *)(param_1 + 0x6c),local_10c,0,0);
    iVar1 = DAT_00a78ff4;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(undefined4 *)(DAT_00a78ff4 + 0x74) = 1;
    *(int *)(iVar1 + 0x78) = iVar2;
  }
  else {
    *(undefined4 *)(DAT_00a78ff4 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 1;
  }
  FUN_0045228a();
  return;
}

