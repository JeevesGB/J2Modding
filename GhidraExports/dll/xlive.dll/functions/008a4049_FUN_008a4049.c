// FUN_008a4049 at 008a4049

undefined4 __thiscall FUN_008a4049(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  DWORD DVar5;
  int local_c;
  
  uVar2 = param_3;
  puVar3 = (undefined4 *)
           FUN_00543191(-(uint)((int)((ulonglong)param_3 * 0x10 >> 0x20) != 0) |
                        (uint)((ulonglong)param_3 * 0x10));
  param_3 = 0;
  if ((((param_2 != (undefined4 *)0x0) && (uVar2 != 0)) && (uVar2 <= *(uint *)(param_1 + 8))) &&
     (puVar3 != (undefined4 *)0x0)) {
    iVar4 = FUN_008a2d2a(param_2,uVar2,1,puVar3,&param_3);
    if (iVar4 == 0) {
      FUN_008a2f2b();
      qsort(*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 8),0x1c,FUN_008a2cb8);
      local_c = param_3;
      if (param_3 != 0) {
        param_3 = 0;
        param_2 = puVar3;
        do {
          iVar4 = param_3;
          FUN_008a2cd6();
          puVar1 = (undefined4 *)(iVar4 + 4 + *(int *)(param_1 + 0xc));
          *puVar1 = *param_2;
          puVar1[1] = param_2[1];
          puVar1[2] = param_2[2];
          puVar1[3] = param_2[3];
          DVar5 = GetTickCount();
          param_2 = param_2 + 4;
          *(DWORD *)(param_3 + 0x14 + *(int *)(param_1 + 0xc)) = DVar5;
          *(undefined4 *)(param_3 + 0x18 + *(int *)(param_1 + 0xc)) = 1;
          param_3 = param_3 + 0x1c;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      FUN_005431b5(puVar3);
      *(undefined4 *)(param_1 + 0x30) = 1;
      DVar5 = GetTickCount();
      if (DVar5 - *(int *)(param_1 + 0x3c) < 1000) {
        *(undefined4 *)(param_1 + 0x38) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      return *(undefined4 *)(param_1 + 0x30);
    }
    FUN_005431b5(puVar3);
  }
  return 0;
}

