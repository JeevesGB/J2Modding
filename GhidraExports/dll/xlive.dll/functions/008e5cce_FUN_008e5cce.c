// FUN_008e5cce at 008e5cce

undefined4 __thiscall FUN_008e5cce(int param_1,int param_2,int *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined1 local_24 [8];
  LPCRITICAL_SECTION local_1c;
  int local_18;
  undefined4 local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  local_14 = 0;
  local_1c = (LPCRITICAL_SECTION)(param_1 + 4);
  local_18 = param_1;
  EnterCriticalSection(local_1c);
  pbVar2 = *(byte **)(param_1 + 0xb52c + param_2 * 4);
  if (((char)param_3[9] == '\a') && ((param_3[2] & 8U) != 0)) goto LAB_008e5e5c;
  FUN_0055ab46(local_24);
  iVar3 = FUN_008e3482(param_3,local_24);
  if (iVar3 != 0) goto LAB_008e5e5c;
  local_c = 0;
  local_10 = pbVar2 + 0x58;
  local_8 = local_10;
  if (*(short *)(pbVar2 + 0x2a) != 0) {
    do {
      iVar3 = FUN_008e3482(local_8,local_24);
      if (iVar3 == 0) {
        if (*(int *)(local_8 + 0x14) == param_3[5]) {
          *(int *)(local_8 + 0x18) = param_3[6];
          local_14 = 1;
          goto LAB_008e5e4f;
        }
      }
      else {
        FUN_008e4677(param_2,local_c);
        local_c = local_c - 1;
        local_8 = local_8 + -0x5c;
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x5c;
    } while (local_c < *(ushort *)(pbVar2 + 0x2a));
  }
  if (*(short *)(pbVar2 + 0x2a) == 0x7d) {
    FUN_008e4677(param_2,0x7c);
  }
  memmove(local_10 + 0x5c,local_10,(uint)*(ushort *)(pbVar2 + 0x2a) * 0x5c);
  piVar4 = param_3;
  pbVar5 = local_10;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(int *)pbVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    pbVar5 = pbVar5 + 4;
  }
  *(short *)(pbVar2 + 0x2a) = *(short *)(pbVar2 + 0x2a) + 1;
  if ((*pbVar2 & 2) == 0) {
    cVar1 = (char)param_3[9];
    if (cVar1 == '\b') {
      uVar6 = 5;
    }
    else if (cVar1 == '\n') {
      uVar6 = 10;
    }
    else if (cVar1 == '\v') {
      uVar6 = 0x1d;
    }
    else if (cVar1 == '\f') {
      uVar6 = 0x31;
    }
    else if ((cVar1 == '\x03') && (param_3[7] != -0x20000)) {
      uVar6 = 1;
      FUN_005091af(0x82000004,param_2);
    }
    else {
      if ((cVar1 != '\x01') || ((param_3[6] & 0x1000U) == 0)) goto LAB_008e5e4f;
      uVar6 = 0x23;
    }
    if (*param_3 != 0 || param_3[1] != 0) {
      FUN_008d5ef8(uVar6,param_2,local_10 + 0x25,0xf,*(undefined4 *)(local_10 + 0x14),0);
    }
  }
LAB_008e5e4f:
  FUN_005091af(0x82000006,param_2);
LAB_008e5e5c:
  LeaveCriticalSection(local_1c);
  return local_14;
}

