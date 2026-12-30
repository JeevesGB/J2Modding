// FUN_004f0123 at 004f0123

int __thiscall FUN_004f0123(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = -0x7ffb44df;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
    if (param_2 < 0x65) {
      iVar1 = 0;
      if (param_2 == 0) {
        if (*(int *)(param_1 + 0x14) == 0) {
          param_2 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar1 = FUN_004f157a(0xb4,*(int *)(param_1 + 0x18) + 4,*(undefined4 *)(param_1 + 0x1c)
                                   ,param_3);
              if (iVar1 < 0) break;
              param_2 = param_2 + 1;
            } while (param_2 < *(uint *)(param_1 + 8));
          }
        }
        else {
          iVar1 = -0x7fffbfff;
        }
      }
      else if (param_2 == 100) {
        param_2 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar1 = FUN_004f157a(0x70,0,0,param_3);
            if (iVar1 < 0) break;
            param_2 = param_2 + 1;
          } while (param_2 < *(uint *)(param_1 + 8));
        }
      }
      else {
        local_8 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          while( true ) {
            local_c = 0;
            iVar1 = FUN_004f1740(&local_c);
            if (iVar1 < 0) break;
            uVar2 = (local_c * param_2) / 100;
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            iVar1 = FUN_004f157a(0x78,0,uVar2,param_3);
            if ((iVar1 < 0) || (local_8 = local_8 + 1, *(uint *)(param_1 + 8) <= local_8)) break;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}

