// FUN_004cbcf3 at 004cbcf3

void FUN_004cbcf3(void)

{
  uint in_EAX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_c;
  uint local_8;
  
  if (in_EAX == 0) {
    DAT_007a92a4 = DAT_007a92a0;
  }
  else if (DAT_007a92a8 < in_EAX) {
    puVar1 = (undefined4 *)FUN_00401086(in_EAX * 0x277c);
    uVar2 = ((int)DAT_007a92a4 - (int)DAT_007a92a0) / 0x277c;
    if (DAT_007a92a0 != (undefined4 *)0x0) {
      local_8 = uVar2;
      if (in_EAX <= uVar2) {
        local_8 = in_EAX;
      }
      puVar3 = DAT_007a92a0;
      if (local_8 != 0) {
        iVar4 = 0;
        local_c = puVar1;
        do {
          if (local_c != (undefined4 *)0x0) {
            FUN_004cb495(local_c,(undefined4 *)((int)puVar3 + iVar4));
            puVar3 = DAT_007a92a0;
          }
          local_c = local_c + 0x9df;
          iVar4 = iVar4 + 0x277c;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      FUN_0056e3b0((int)puVar3);
    }
    DAT_007a92a4 = puVar1 + uVar2 * 0x9df;
    DAT_007a92a0 = puVar1;
    DAT_007a92a8 = in_EAX;
  }
  else if (in_EAX < (uint)(((int)DAT_007a92a4 - (int)DAT_007a92a0) / 0x277c)) {
    DAT_007a92a4 = DAT_007a92a0 + in_EAX * 0x9df;
  }
  return;
}

