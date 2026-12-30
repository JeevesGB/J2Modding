// FUN_008f3ac0 at 008f3ac0

undefined4 __thiscall
FUN_008f3ac0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,uint *param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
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
  if (param_7 < 4) {
    uVar3 = (uint)(byte)*param_6;
  }
  else {
    uVar3 = *param_6;
  }
  if (param_4 != 0) {
    if (param_4 != 6) {
      if (param_4 != 0xffff) goto LAB_008f3c0a;
      FUN_008f0cd4(param_1);
      if (param_5 < 0x1002) {
        if (param_5 == 0x1001) {
          uVar2 = uVar3;
          uVar3 = *(uint *)(iVar1 + 0x7c);
LAB_008f3c77:
          local_8 = FUN_008f247c(iVar1,uVar2,uVar3);
          if ((int)local_8 < 0) {
LAB_008f3c02:
            FUN_008f15a5();
            goto LAB_008f3c0a;
          }
        }
        else {
          if (param_5 == -0x81) {
            if ((*(uint *)(iVar1 + 0x28) & 0x800) == 0) goto LAB_008f3bbf;
            *(ushort *)(iVar1 + 0xa4) = (ushort)(uVar3 == 0);
            goto LAB_008f3c8a;
          }
          if (param_5 == -5) {
            if (((*(byte *)(iVar1 + 0x2b) & 1) != 0) && (uVar3 != 0)) goto LAB_008f3c02;
            uVar2 = 0x1000000;
          }
          else {
            if (param_5 != 4) {
              if (param_5 == 0x20) {
                if ((*(uint *)(iVar1 + 0x28) & 0x1800) == 0) {
                  uVar2 = 0x200000;
                  goto LAB_008f3bab;
                }
              }
              else if ((param_5 == 0x80) && ((*(uint *)(iVar1 + 0x28) & 0x800) != 0)) {
                *(uint *)(iVar1 + 0xa4) = *param_6;
                goto LAB_008f3c8a;
              }
LAB_008f3bbf:
              FUN_008f15a5();
              goto LAB_008f3bc7;
            }
            uVar2 = 0x800000;
            if (((*(uint *)(iVar1 + 0x28) & 0x800000) != 0) && (uVar3 != 0)) goto LAB_008f3c02;
          }
LAB_008f3bab:
          FUN_008f1cd4(-(uint)(uVar3 != 0) & uVar2,uVar2);
        }
      }
      else {
        if (param_5 == 0x1002) {
          uVar2 = *(uint *)(iVar1 + 0x78);
          goto LAB_008f3c77;
        }
        if (param_5 == 0x1005) {
          *(uint *)(iVar1 + 0x70) = uVar3;
        }
        else {
          if (param_5 != 0x1006) {
            if (param_5 == 0x5802) {
              uVar2 = 0x100;
              goto LAB_008f3bab;
            }
            goto LAB_008f3bbf;
          }
          *(uint *)(iVar1 + 0x74) = uVar3;
        }
      }
LAB_008f3c8a:
      FUN_008f15a5();
      goto LAB_008f3bce;
    }
    if ((*(uint *)(iVar1 + 0x28) & 0x800) != 0) {
      if (param_5 == 1) {
        FUN_008f1cd4(-(uint)(uVar3 != 0) & 0x2000000,0x2000000);
        goto LAB_008f3bce;
      }
      if (param_5 == 0x5803) {
        if (uVar3 - 0x58 < 0x55d) {
          *(uint *)(iVar1 + 0xe0) = uVar3;
          goto LAB_008f3bce;
        }
      }
      else {
        if (param_5 != 0x5804) goto LAB_008f3bc7;
        if (uVar3 - 0x58 < 0x55d) {
          *(uint *)(iVar1 + 0xf0) = uVar3;
          goto LAB_008f3bce;
        }
      }
LAB_008f3c0a:
      local_8 = 0x2726;
      goto LAB_008f3bce;
    }
  }
LAB_008f3bc7:
  local_8 = 0x273a;
LAB_008f3bce:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
  if (local_8 != 0) {
    SetLastError(local_8);
    return 0xffffffff;
  }
  return 0;
}

