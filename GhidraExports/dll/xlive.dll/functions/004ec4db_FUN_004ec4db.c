// FUN_004ec4db at 004ec4db

int __thiscall FUN_004ec4db(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  uVar1 = param_1[2];
  uVar3 = 0;
  local_c = 0;
  local_8 = param_1;
  if (uVar1 != 0) {
    do {
      iVar2 = (**(code **)(*param_1 + 0xc))(uVar3,&local_8);
      if ((-1 < iVar2) && (local_c = FUN_004ecb44(param_2), local_c != 0)) {
        *param_3 = local_8;
        return local_c;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return local_c;
}

