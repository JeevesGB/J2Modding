// FUN_00847c7f at 00847c7f

void __fastcall FUN_00847c7f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&uStack_1c;
  local_12 = 0;
  uStack_10 = 0;
  local_e = 0;
  uStack_c = 0;
  local_a = 0;
  local_6 = 0;
  local_14 = 2;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x380) + 0xc))();
  uStack_10 = (undefined2)uVar1;
  local_e = (undefined2)((uint)uVar1 >> 0x10);
  local_12 = FUN_008f3009(*(undefined2 *)(param_1 + 0x248));
  iVar2 = FUN_004d3b91(CONCAT22(local_e,uStack_10));
  if (iVar2 == 0) {
    do {
      Sleep(100);
      DVar3 = FUN_004d3ba4(CONCAT22(local_e,uStack_10));
    } while (DVar3 == 1);
    if (DVar3 == 2) {
      iVar2 = FUN_004d4bd4(2,1,6);
      if (iVar2 != -1) {
        uStack_18 = 1;
        iVar4 = FUN_004d4c16(iVar2,0x8004667e,&uStack_18);
        if (iVar4 != 0) {
          GetLastError();
          FUN_004d4bed(iVar2);
          FUN_0045228a();
          return;
        }
        *(int *)(param_1 + 0x370) = iVar2;
        if (*(char *)(param_1 + 0x34) != '\0') {
          uStack_1c = 0;
          iVar2 = FUN_004d4c2f(iVar2,0xffff,0x1001,&uStack_1c,4);
          if (iVar2 == -1) {
            DVar3 = GetLastError();
            goto LAB_00847dd4;
          }
        }
        iVar2 = FUN_004d4c67(*(undefined4 *)(param_1 + 0x370),&local_14,0x10);
        if ((iVar2 == -1) && (DVar3 = GetLastError(), DVar3 != 0x2733)) {
LAB_00847dd4:
          FUN_00847597(DVar3,&DAT_004365b0);
          FUN_0045228a();
          return;
        }
        *(undefined4 *)(param_1 + 0xc) = 1;
        goto LAB_00847e23;
      }
      DVar3 = GetLastError();
    }
    if (0 < (int)DVar3) {
      FUN_0045228a();
      return;
    }
  }
  else if (0 < iVar2) {
    FUN_0045228a();
    return;
  }
LAB_00847e23:
  FUN_0045228a();
  return;
}

