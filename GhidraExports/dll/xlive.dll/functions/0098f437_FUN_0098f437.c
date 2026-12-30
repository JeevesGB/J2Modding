// FUN_0098f437 at 0098f437

undefined4 __thiscall
FUN_0098f437(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int *extraout_ECX;
  int extraout_ECX_00;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 local_c;
  int local_8;
  
  puVar11 = param_5;
  local_c = 0;
  local_8 = 0;
  if (((param_2 == 0) || (param_5 == (undefined4 *)0x0)) || (param_6 == (int *)0x0)) {
    local_c = 0x80004005;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 4));
    uVar8 = *(uint *)(param_1 + 0x28);
    uVar2 = *(uint *)(param_1 + 0x2c);
    param_5 = (undefined4 *)0x0;
    iVar3 = *(int *)(param_1 + 0x30);
    if (uVar8 != 0) {
      uVar5 = 0;
      do {
        puVar6 = (undefined4 *)FUN_0099ecb6(*(undefined4 *)(iVar3 + uVar5 * 4));
        if (puVar6 != (undefined4 *)0x0) {
          uVar12 = FUN_0098ec91(*puVar6);
          *puVar11 = (int)uVar12;
          iVar7 = param_3;
          if ((*extraout_ECX != 0x800a) && (iVar7 = param_4, *extraout_ECX != 0x800b)) {
            iVar7 = extraout_ECX[1];
          }
          local_8 = local_8 + 1;
          puVar11[1] = iVar7;
          puVar11[2] = (int)((ulonglong)uVar12 >> 0x20);
          puVar11 = puVar11 + 3;
        }
        param_5 = (undefined4 *)((int)param_5 + 1);
        uVar5 = (uint)param_5 & 0xffff;
      } while (uVar5 < uVar8);
    }
    iVar3 = *(int *)(param_1 + 0x34);
    uVar8 = 0;
    param_5 = (undefined4 *)0x0;
    if (uVar2 != 0) {
      do {
        uVar10 = *(undefined4 *)(iVar3 + uVar8 * 4);
        cVar4 = FUN_0098ec6d(uVar10);
        if (((cVar4 == '\0') && (pbVar9 = (byte *)FUN_0099ed5e(uVar10), pbVar9 != (byte *)0x0)) &&
           ((*pbVar9 & 1) == 0)) {
          uVar10 = FUN_0098ec91(*(undefined4 *)(pbVar9 + 8));
          *puVar11 = uVar10;
          bVar1 = *(byte *)(extraout_ECX_00 + 0x10);
          if (bVar1 < 6) {
            if ((bVar1 == 5) || (bVar1 == 1)) {
LAB_0098f56a:
              iVar7 = *(int *)(extraout_ECX_00 + 0x18);
              puVar11[1] = iVar7;
              puVar11[2] = iVar7 >> 0x1f;
            }
            else {
              if ((bVar1 < 2) || (3 < bVar1)) goto LAB_0098f52d;
LAB_0098f57c:
              puVar11[1] = *(undefined4 *)(extraout_ECX_00 + 0x18);
              puVar11[2] = *(undefined4 *)(extraout_ECX_00 + 0x1c);
            }
            local_8 = local_8 + 1;
            puVar11 = puVar11 + 3;
          }
          else {
            if (bVar1 != 6) {
              if (bVar1 == 7) goto LAB_0098f57c;
              if (bVar1 == 0xff) goto LAB_0098f56a;
            }
LAB_0098f52d:
            local_c = 0x80004005;
          }
        }
        param_5 = (undefined4 *)((int)param_5 + 1);
        uVar8 = (uint)param_5 & 0xffff;
      } while (uVar8 < uVar2);
    }
    *param_6 = local_8;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 4));
  }
  return local_c;
}

