// FUN_008b26e6 at 008b26e6

int __fastcall FUN_008b26e6(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = FUN_008b22e7();
  if (-1 < local_8) {
    local_8 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x34);
    iVar3 = DAT_00a7b31c;
    if (-1 < local_8) {
      *(int *)(param_1 + 8) = DAT_00a7b31c;
      if (iVar3 != 0) {
        piVar1 = *(int **)(iVar3 + 0x804);
        *(int **)(param_1 + 0xc) = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))(0);
          iVar3 = FUN_008a381c();
          *(int *)(param_1 + 0x10) = iVar3;
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 8) = 4;
            puVar4 = (undefined4 *)
                     FUN_00539010(local_28,*(undefined4 *)(*(int *)(param_1 + 8) + 0x850),
                                  *(undefined4 *)(*(int *)(param_1 + 8) + 0x854));
            local_18 = *puVar4;
            uStack_14 = puVar4[1];
            uStack_10 = puVar4[2];
            uStack_c = puVar4[3];
            *(undefined4 *)(param_1 + 0x20) = local_18;
            *(undefined4 *)(param_1 + 0x24) = uStack_14;
            *(undefined4 *)(param_1 + 0x28) = uStack_10;
            *(undefined4 *)(param_1 + 0x2c) = uStack_c;
            (**(code **)(**(int **)(param_1 + 0x10) + 0x60))((undefined4 *)(param_1 + 0x20));
            iVar3 = *(int *)(param_1 + 8);
            iVar2 = *(int *)(iVar3 + 0x80c);
            *(int *)(param_1 + 0x14) = iVar2;
            if (iVar2 != 0) {
              FUN_008b8d4c(*(undefined4 *)(iVar3 + 0x850),*(undefined4 *)(iVar3 + 0x854),
                           *(undefined4 *)(iVar3 + 0x870));
              FUN_008b24ea();
              FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
            }
          }
        }
      }
    }
  }
  return local_8;
}

