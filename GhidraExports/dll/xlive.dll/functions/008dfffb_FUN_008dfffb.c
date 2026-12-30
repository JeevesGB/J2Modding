// FUN_008dfffb at 008dfffb

void __fastcall FUN_008dfffb(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_24;
  int *local_c;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  local_8 = 0;
  local_c = (int *)(param_1 + 0x3f60);
  do {
    puVar2 = (undefined4 *)*local_c;
    bVar5 = false;
    if (puVar2 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar2 + 5) & 1) != 0) {
        iVar6 = Ordinal_1083(puVar2 + 6,0,0);
        if (iVar6 == 0x3e4) goto LAB_008e0126;
        if (iVar6 == 0) {
          if (puVar2[2] != -1) {
            puVar2[2] = puVar2[2] + 1;
            FUN_008e155d(local_8);
          }
        }
        else {
          puVar2[2] = 0xffffffff;
        }
        puVar2[5] = puVar2[5] & 0xfffffffe;
      }
      if (*(ushort *)((int)puVar2 + 0xe) != 0xffff) {
        uVar7 = (uint)*(ushort *)((int)puVar2 + 0xe);
        if (*(char *)(puVar2 + (uVar7 + 4) * 4) == '\0') {
          if (*(char *)((int)puVar2 + uVar7 * 0x10 + 0x41) == '\0') goto LAB_008e0126;
          uVar8 = puVar2[uVar7 * 4 + 0xe];
          local_24 = puVar2[uVar7 * 4 + 0xf];
          FUN_008dfc19(puVar2,uVar7);
        }
        else {
          local_24 = puVar2[uVar7 * 4 + 0xf];
          uVar8 = puVar2[uVar7 * 4 + 0xe];
          bVar5 = true;
          FUN_008dfcf6(puVar2,uVar7);
          *(undefined2 *)((int)puVar2 + uVar7 * 0x10 + 0x42) = *(undefined2 *)((int)puVar2 + 0x12);
          *(short *)((int)puVar2 + 0x12) = *(short *)((int)puVar2 + 0x12) + 1;
        }
        uVar3 = *puVar2;
        puVar1 = puVar2 + 6;
        uVar4 = puVar2[1];
        puVar9 = puVar1;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        if (bVar5) {
          iVar6 = FUN_00979463(uVar3,uVar4,uVar8,local_24,puVar1);
        }
        else {
          iVar6 = FUN_0097962e(uVar3,uVar4,uVar8,local_24,puVar1);
        }
        if (iVar6 == 0x3e5) {
          puVar2[5] = puVar2[5] | 1;
        }
      }
    }
LAB_008e0126:
    local_8 = local_8 + 1;
    local_c = local_c + 1;
    if (3 < local_8) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
      return;
    }
  } while( true );
}

