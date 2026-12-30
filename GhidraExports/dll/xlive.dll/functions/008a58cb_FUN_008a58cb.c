// FUN_008a58cb at 008a58cb

undefined4 __fastcall FUN_008a58cb(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0x5c) == 1) {
    if (*(int *)(param_1 + 0x7e0) != 0) {
      DVar1 = GetTickCount();
      if (100 < DVar1 - *(DWORD *)(param_1 + 0x7dc)) {
        *(DWORD *)(param_1 + 0x7dc) = DVar1;
        do {
          iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x7c8),10,&local_c,&local_8);
          if (iVar2 == 0) {
            while (iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x7c8),0xb,&local_c,&local_8),
                  iVar2 != 0) {
              FUN_008a3163(0);
            }
            if (*(int *)(param_1 + 0x7e4) != 0) {
              FUN_008a52b7();
            }
            if (*(int **)(param_1 + 0x7ec) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x7ec) + 100))();
            }
            if (*(int **)(param_1 + 0x7f0) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x7f0) + 100))();
            }
            if (*(int **)(param_1 + 0x7f4) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x7f4) + 100))();
            }
            if (*(int **)(param_1 + 0x7f8) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x7f8) + 0x18))();
            }
            if (*(int *)(param_1 + 0x7fc) != 0) {
              FUN_008a725a();
            }
            if (*(int **)(param_1 + 0x800) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x800) + 0x18))();
            }
            if (*(int **)(param_1 + 0x804) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x804) + 0x10))();
            }
            if (*(int *)(param_1 + 0x7e8) != 0) {
              FUN_008a3a7e();
            }
            if (*(int *)(param_1 + 0x808) != 0) {
              FUN_008a7805();
            }
            if (*(int **)(param_1 + 0x80c) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x80c) + 0x10))();
            }
            if (*(int *)(param_1 + 0x810) != 0) {
              FUN_009c94a5();
            }
            if (*(int *)(param_1 + 0x814) != 0) {
              FUN_008a3adc();
            }
            if (*(int *)(param_1 + 0x81c) != 0) {
              FUN_009cd509();
            }
            if (*(int *)(param_1 + 0x820) == 0) {
              return 0;
            }
            FUN_008a7e3e();
            return 0;
          }
          iVar2 = FUN_0053bf9c(*(undefined4 *)(param_1 + 0x830));
        } while ((iVar2 == 2) || (*(int *)(param_1 + 0x82c) != 0));
        puVar6 = (undefined4 *)(param_1 + 0x7c4);
        FUN_00938cbc(*puVar6);
        FUN_00945542(*puVar6);
        *puVar6 = 0;
        local_10 = FUN_008a362d(0x127);
        uVar9 = 1;
        pcVar8 = FUN_008a2167;
        uVar7 = 0;
        puVar6 = &local_10;
        uVar5 = 1;
        uVar3 = FUN_008a362d(0x11b);
        uVar4 = FUN_008a362d(0x120);
        FUN_00501174(0,uVar4,uVar3,uVar5,puVar6,uVar7,pcVar8,uVar9);
        *(undefined4 *)(param_1 + 0x7e0) = 0;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x87c) != 0) {
      FUN_00538718(*(int *)(param_1 + 0x87c),-(uint)(*(int *)(param_1 + 0x60) != 0) & 0x65b,
                   *(int *)(param_1 + 0x60),0);
    }
    FUN_004fed7a();
  }
  return 0;
}

