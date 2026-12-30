// FUN_008afb33 at 008afb33

int __thiscall FUN_008afb33(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  *param_3 = 1;
  local_8 = 0;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
  if (*param_2 < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x14),*param_2,0,0,0);
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  else {
    uVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x30) + 0xc) != 0) {
      do {
        if (local_8 < 0) {
          return local_8;
        }
        iVar1 = FUN_008af5b1(uVar2);
        local_8 = FUN_008c11fa(*(undefined4 *)(*(int *)(param_1 + 0x30) + 4),uVar2,iVar1 == 1);
        if ((iVar1 != 1) && (-1 < local_8)) {
          local_8 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(param_1 + 0x30) + 0xc));
    }
  }
  return local_8;
}

