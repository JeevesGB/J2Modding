// FUN_008f24ee at 008f24ee

undefined4 __thiscall
FUN_008f24ee(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,uint *param_6,
            size_t *param_7)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  DWORD local_8;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  local_8 = 0;
  iVar1 = FUN_008f21d7(param_2,param_3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  if (param_4 == 6) {
    if ((*(uint *)(iVar1 + 0x28) & 0x800) == 0) goto LAB_008f268b;
    if (param_5 == 1) {
      uVar2 = *(uint *)(iVar1 + 0x28) >> 0x19;
      goto LAB_008f26af;
    }
    if (param_5 == 0x5802) {
      uVar2 = *(uint *)(iVar1 + 0xd4);
    }
    else if (param_5 == 0x5803) {
      uVar2 = *(uint *)(iVar1 + 0xe0);
    }
    else {
      if (param_5 != 0x5804) goto LAB_008f268b;
      uVar2 = *(uint *)(iVar1 + 0xf0);
    }
  }
  else {
    if (param_4 != 0xffff) {
      local_8 = 0x2726;
      goto LAB_008f26c2;
    }
    if (param_5 < 0x1002) {
      if (param_5 == 0x1001) {
        uVar2 = *(uint *)(iVar1 + 0x78);
      }
      else if (param_5 == -0x81) {
        if ((*(uint *)(iVar1 + 0x28) & 0x800) == 0) goto LAB_008f268b;
        bVar3 = *(short *)(iVar1 + 0xa4) == 0;
LAB_008f261a:
        uVar2 = (uint)bVar3;
      }
      else {
        if (param_5 != -5) {
          if (param_5 == 2) {
            if ((*(uint *)(iVar1 + 0x28) & 0x800) != 0) {
              bVar3 = *(char *)(iVar1 + 0xa0) == '\x01';
              goto LAB_008f261a;
            }
          }
          else {
            if (param_5 == 4) {
              uVar2 = *(uint *)(iVar1 + 0x28) >> 0x17;
              goto LAB_008f26af;
            }
            if (param_5 == 0x20) {
              if ((*(uint *)(iVar1 + 0x28) & 0x1800) == 0) {
                uVar2 = *(uint *)(iVar1 + 0x28) >> 0x15;
                goto LAB_008f26af;
              }
            }
            else if ((param_5 == 0x80) && ((*(uint *)(iVar1 + 0x28) & 0x800) != 0)) {
              *param_6 = *(uint *)(iVar1 + 0xa4);
              *param_7 = 4;
              goto LAB_008f26c2;
            }
          }
LAB_008f268b:
          local_8 = 0x273a;
          goto LAB_008f26c2;
        }
        uVar2 = (uint)*(byte *)(iVar1 + 0x2b);
LAB_008f26af:
        uVar2 = uVar2 & 1;
      }
    }
    else if (param_5 == 0x1002) {
      uVar2 = *(uint *)(iVar1 + 0x7c);
    }
    else if (param_5 == 0x1005) {
      uVar2 = *(uint *)(iVar1 + 0x70);
    }
    else if (param_5 == 0x1006) {
      uVar2 = *(uint *)(iVar1 + 0x74);
    }
    else {
      if (param_5 != 0x1008) {
        if (param_5 != 0x5802) goto LAB_008f268b;
        uVar2 = *(uint *)(iVar1 + 0x28) >> 8;
        goto LAB_008f26af;
      }
      uVar2 = 2 - ((*(uint *)(iVar1 + 0x28) & 0x800) != 0);
    }
  }
  if (*param_7 < 4) {
    *(char *)param_6 = (char)uVar2;
    *param_7 = 1;
  }
  else {
    *param_6 = uVar2;
    *param_7 = 4;
  }
LAB_008f26c2:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
  if (local_8 != 0) {
    SetLastError(local_8);
    return 0xffffffff;
  }
  return 0;
}

