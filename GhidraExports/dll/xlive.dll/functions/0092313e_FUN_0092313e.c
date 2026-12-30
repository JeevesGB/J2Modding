// FUN_0092313e at 0092313e

void __fastcall FUN_0092313e(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_1c;
  void *local_18;
  size_t local_14;
  uint local_10;
  void *local_c;
  int local_8;
  
  local_1c = (undefined4 *)0x0;
  local_18 = (void *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = (void *)0x0;
  local_8 = 0;
  do {
    iVar3 = FUN_00922cee(local_8,&local_1c);
    uVar2 = local_10;
    puVar1 = local_1c;
    if (iVar3 == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x2dc) & local_10) != 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0xa8))
                        (*(int **)(param_1 + 0x14c),*local_1c,4,0,&local_c);
      if (iVar3 < 0) {
        return;
      }
      memcpy(local_c,local_18,local_14);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))(*(int **)(param_1 + 0x14c),*puVar1);
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & ~uVar2;
    }
    local_8 = local_8 + 1;
  } while( true );
}

