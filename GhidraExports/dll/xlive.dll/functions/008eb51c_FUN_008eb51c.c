// FUN_008eb51c at 008eb51c

int __fastcall FUN_008eb51c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    puVar2 = (undefined4 *)(param_1 + 0x34);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0x19000;
    local_8 = FUN_00543057(*(undefined4 *)(param_1 + 0x20),0x19000,(undefined4 *)(param_1 + 0x10));
    if (-1 < local_8) {
      memset(*(void **)(param_1 + 0x10),0,*(size_t *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x1c) = 0x1f44;
      local_8 = FUN_00543057(*(undefined4 *)(param_1 + 0x20),0x1f44,(undefined4 *)(param_1 + 0x18));
      if (-1 < local_8) {
        memset(*(void **)(param_1 + 0x18),0,*(size_t *)(param_1 + 0x1c));
        local_8 = FUN_00543057(*(undefined4 *)(param_1 + 0x20),0x2000,param_1 + 0x58);
        if (-1 < local_8) {
          memset(*(void **)(param_1 + 0x58),0,0x2000);
          local_8 = FUN_00543057(*(undefined4 *)(param_1 + 0x20),100,(undefined4 *)(param_1 + 0x5c))
          ;
          if (-1 < local_8) {
            memset(*(void **)(param_1 + 0x5c),0,100);
            iVar1 = FUN_008ec921(*(undefined4 *)(param_1 + 0x20),L"media,category,contributor,offer"
                                );
            *(int *)(param_1 + 0x60) = iVar1;
            if (iVar1 == 0) {
              local_8 = -0x7ff8fff2;
            }
            if (-1 < local_8) {
              *(undefined4 *)(param_1 + 0xc) = 1;
              return local_8;
            }
          }
        }
      }
    }
    FUN_008eb425(local_8);
  }
  else {
    local_8 = -0x7ff8f9a5;
  }
  return local_8;
}

