// FUN_008bfd14 at 008bfd14

/* WARNING: Removing unreachable block (ram,0x008bfd49) */

int __fastcall FUN_008bfd14(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  DWORD DVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  if (*(int *)(param_1 + 0x60) != 1) {
    FUN_008bd4c7();
    return 0;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    return 0;
  }
  local_14 = 0;
  local_10 = 0;
  FUN_008bde85(&local_14);
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    iVar2 = FUN_00945542(*(undefined4 *)(param_1 + 0x228));
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0xb4) == 0) {
        *(uint *)(param_1 + 0x25c) = *(uint *)(param_1 + 0x25c) | 0x20000000;
      }
      else {
        *(uint *)(param_1 + 0x25c) = *(uint *)(param_1 + 0x25c) | 0x40000000;
        *(int *)(param_1 + 0xb4) = 0;
      }
      iVar2 = FUN_008be8ec(0);
      if (iVar2 < 0) goto LAB_008bfda0;
    }
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    if ((*(int *)(param_1 + 0xac) == 0) || (iVar2 = FUN_0053bd7b(), iVar2 != 0)) {
      iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x250),0,&local_8,local_c);
      if ((iVar2 != 0) && (local_8 == 0xb)) {
        FUN_00945542(*(undefined4 *)(param_1 + 0x228));
        FUN_008c089c();
        FUN_008bd4f7();
        iVar2 = FUN_008bdd03();
        if ((iVar2 < 0) || (iVar2 = FUN_008be8ec(0), iVar2 < 0)) {
LAB_008bfda0:
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0x3e3;
          return iVar2;
        }
      }
      goto LAB_008bfe2a;
    }
    *(int *)(param_1 + 0xac) = 0;
LAB_008bfdc9:
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  else {
LAB_008bfe2a:
    if (*(int *)(param_1 + 0x70) == 1) {
      uVar3 = FUN_005384ef(param_1 + 0x234,0,0);
      if (uVar3 == 0x3e4) {
        if ((*(int *)(param_1 + 0x2a0) == *(int *)(param_1 + 0x554)) ||
           ((*(uint *)(param_1 + 0x25c) & 0x40000000) != 0)) {
          uVar4 = 5;
          FUN_008bd26c(0);
          FUN_008c0d95(uVar4);
        }
        else {
          iVar2 = *(int *)(param_1 + 0x224);
          DVar5 = GetTickCount();
          if (90000 < DVar5 - iVar2) {
            *(undefined4 *)(param_1 + 0x230) = 0x800705b4;
            goto LAB_008bff72;
          }
          uVar4 = 3;
          FUN_008bd26c(0);
          FUN_008c0b90(uVar4);
        }
      }
      else {
        if (0 < (int)uVar3) {
          uVar3 = uVar3 & 0xffff | 0x80070000;
        }
        *(uint *)(param_1 + 0x230) = uVar3;
        if ((int)uVar3 < 0) {
          uVar4 = Ordinal_1082(param_1 + 0x234);
          *(undefined4 *)(param_1 + 0x230) = uVar4;
LAB_008bff72:
          FUN_008bf6bc();
        }
        else {
          iVar2 = FUN_008bf16a();
          if (iVar2 == 0) {
            if (*(int *)(param_1 + 0x88) == 0) {
              if (*(int *)(param_1 + 0x8c) != 0) goto LAB_008bff19;
              iVar2 = FUN_008bd41c();
              cVar1 = (-(iVar2 != 0) & 0x41U) + 0x2f;
            }
            else {
              cVar1 = 'W';
            }
          }
          else {
            if (*(int *)(param_1 + 0x210) != 0) {
              uVar3 = FUN_0053c392(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
              *(uint *)(param_1 + 0x230) = uVar3 | 0x10000000;
            }
            iVar2 = FUN_0053d80a();
            if (iVar2 == 0) {
              iVar2 = 0;
              if (*(uint *)(param_1 + 0x2a0) < *(uint *)(param_1 + 0x554)) {
                iVar2 = FUN_008bd2ac(*(uint *)(param_1 + 0x2a0));
              }
              if (((((*(byte *)(param_1 + 0x25c) & 2) == 0) || (iVar2 == 0)) ||
                  (*(int *)(iVar2 + 0x2b4) != 0)) || (iVar2 = FUN_0053bf9c(0), iVar2 != 1)) {
LAB_008bff19:
                *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x230);
                *(undefined4 *)(param_1 + 0x60) = 0;
              }
              else {
                FUN_008be803();
              }
              goto LAB_008bff77;
            }
            cVar1 = '\x1c';
          }
          FUN_008bebeb(cVar1);
        }
LAB_008bff77:
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
    }
    if ((*(int *)(param_1 + 0x74) == 1) &&
       (iVar2 = FUN_005384ef(param_1 + 0x234,0,0), iVar2 != 0x3e4)) {
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x9c) == 1)) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x230);
      }
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    if (*(int *)(param_1 + 0x7c) != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x220) == 0) {
      if (*(uint *)(param_1 + 0x510) < *(uint *)(param_1 + 0x50c)) {
        if (*(int *)(param_1 + 0x80) != 0) {
          return 0;
        }
        FUN_008bee13();
        return 0;
      }
      if (*(int *)(param_1 + 0x80) != 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x78) != 1) goto LAB_008bfdc9;
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x3f8) != 0) {
        return 0;
      }
      uVar3 = FUN_005384ef(param_1 + 0x378,0,0);
      if (uVar3 == 0x3e4) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x3f8) = 1;
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + -1;
      if (uVar3 == 0x65b) {
        uVar3 = Ordinal_1082(param_1 + 0x378);
      }
      else if (0 < (int)uVar3) {
        uVar3 = uVar3 & 0xffff | 0x80070000;
      }
      *(uint *)(param_1 + 1000) = uVar3;
      if (-1 < (int)uVar3) {
        FUN_008bd5a5(0);
        return 0;
      }
    }
    FUN_008bd714(1);
  }
  return 0;
}

