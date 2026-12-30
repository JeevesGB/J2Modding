// FUN_004f9f88 at 004f9f88

undefined4 FUN_004f9f88(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  errno_t eVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  uVar6 = 0x80070057;
  iVar2 = FUN_008eeae1(&local_c);
  if (iVar2 < 0) {
LAB_004fa012:
    uVar6 = 0x8000ffff;
  }
  else {
    local_8 = local_c;
    if (local_c == (int *)0x0) {
      return 0x80070057;
    }
    do {
      pbVar3 = (byte *)(local_c + 2);
      pbVar5 = *(byte **)(param_1 + 0x14);
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004f9fdb:
          iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_004f9fe0;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004f9fdb;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_004f9fe0:
      if (iVar2 == 0) {
        eVar4 = strcpy_s((char *)(param_2 + 3),0x104,(char *)(local_c + 2));
        if (eVar4 != 0) goto LAB_004fa012;
        *param_2 = *param_2 | 1;
        uVar6 = 0;
        break;
      }
      local_c = (int *)*local_c;
    } while (local_c != (int *)0x0);
  }
  if (local_8 != (int *)0x0) {
    FUN_008eeb94(local_8);
  }
  return uVar6;
}

