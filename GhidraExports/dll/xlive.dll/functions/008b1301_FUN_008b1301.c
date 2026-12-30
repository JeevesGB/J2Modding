// FUN_008b1301 at 008b1301

int __thiscall FUN_008b1301(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = FUN_008b125d();
  if (-1 < local_8) {
    local_8 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x28);
    if (-1 < local_8) {
      *(undefined4 *)(param_1 + 0x10) = DAT_00a7b31c;
      iVar2 = FUN_008a3846(0);
      *(int *)(param_1 + 0x18) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = 2;
        puVar3 = (undefined4 *)*param_2;
        if (puVar3 != (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 8) = *puVar3;
          *(undefined4 *)(param_1 + 0xc) = puVar3[1];
        }
        if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x850);
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x854);
        }
        puVar3 = (undefined4 *)
                 FUN_00539010(local_28,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        local_18 = *puVar3;
        uStack_14 = puVar3[1];
        uStack_10 = puVar3[2];
        uStack_c = puVar3[3];
        (**(code **)(**(int **)(param_1 + 0x18) + 0x60))(&local_18);
        piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0x804);
        *(int **)(param_1 + 0x14) = piVar1;
        (**(code **)(*piVar1 + 0x14))(0);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x808);
        FUN_008b120d();
      }
    }
  }
  return local_8;
}

