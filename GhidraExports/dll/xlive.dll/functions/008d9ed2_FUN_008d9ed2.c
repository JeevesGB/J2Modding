// FUN_008d9ed2 at 008d9ed2

void __fastcall FUN_008d9ed2(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = *(undefined4 *)(param_1 + 0x680);
  local_24 = *(undefined4 *)(param_1 + 0x684);
  local_1c[0] = '\0';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\0';
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_1c[8] = '\0';
  local_1c[9] = '\0';
  local_1c[10] = '\0';
  local_1c[0xb] = '\0';
  local_1c[0xc] = '\0';
  local_1c[0xd] = '\0';
  local_1c[0xe] = '\0';
  local_1c[0xf] = '\0';
  local_1c[0x10] = '\0';
  local_1c[0x11] = '\0';
  local_1c[0x12] = '\0';
  local_1c[0x13] = 0;
  local_20 = 0x14;
  iVar1 = FUN_008c9713(3,&local_28,0x8004,local_1c,&local_20);
  if (iVar1 == 0) {
    uVar2 = local_20;
    if (0x14 < local_20) {
      uVar2 = 0x14;
    }
    bVar5 = true;
    pcVar3 = (char *)(param_1 + 0x40);
    pcVar4 = local_1c;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      FUN_008c9b77(3,&local_28,0,0,0,0);
    }
  }
  FUN_0045228a();
  return;
}

