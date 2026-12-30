// FUN_004f594a at 004f594a

void FUN_004f594a(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(DAT_007992a8 + 0x14) == 2) {
    iVar4 = FUN_004f555d();
    iVar3 = DAT_007992b8;
    pcVar6 = (char *)0x0;
    pcVar5 = (char *)0x0;
    local_c = 0;
    if (iVar4 == 0) {
      local_c = 3;
    }
    local_8 = 1;
    if (iVar4 == 1) {
      local_c = 5;
      local_8 = 5;
    }
    if (local_8 <= local_c) {
      do {
        iVar1 = local_8 * 0x264 + 0x4c + param_1;
        if (iVar4 == 0) {
          iVar7 = DAT_007992a0 + local_8 * 0x48;
          pcVar5 = (char *)(*(int *)(iVar7 + 0xc) * 0x78 + 4 + iVar3);
          pcVar6 = (char *)(*(int *)(iVar7 + 0x30) * 0x78 + 4 + iVar3);
        }
        else if (local_8 == 5) {
          pcVar5 = *(char **)(param_1 + 0x65c);
          pcVar6 = *(char **)(param_1 + 0x8c0);
        }
        cVar2 = *pcVar5;
        *(undefined4 *)(iVar1 + 0x150) = 0;
        *(int *)(iVar1 + 0x148) = cVar2 * 0x78 + 4 + iVar3;
        *(undefined4 *)(iVar1 + 0x140) = 1;
        local_8 = local_8 + 1;
        *(int *)(iVar1 + 0x16c) = *pcVar6 * 0x78 + 4 + iVar3;
        *(undefined4 *)(iVar1 + 0x174) = 1;
        *(undefined4 *)(iVar1 + 0x164) = 1;
        *(undefined4 *)(iVar1 + 0x260) = 1;
      } while ((int)local_8 <= (int)local_c);
    }
  }
  return;
}

