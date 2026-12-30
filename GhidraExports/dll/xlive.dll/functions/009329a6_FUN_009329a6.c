// FUN_009329a6 at 009329a6

int FUN_009329a6(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_c;
  uint local_8;
  
  *param_3 = 0;
  local_8 = 0;
  local_c = 0;
  puVar1 = (undefined1 *)(param_1[4] + param_2 * 4);
  uVar10 = CONCAT11(*puVar1,puVar1[1]);
  uVar11 = CONCAT11(puVar1[2],puVar1[3]);
  uVar2 = puVar1[5];
  uVar3 = puVar1[4];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  puVar12 = DAT_00abea00;
  if (DAT_00abea00 == (undefined4 *)&DAT_00abea08) {
LAB_00932a56:
    puVar12 = (undefined4 *)0x0;
    if (param_1[0x49] == 0) {
      return 0;
    }
    local_8 = param_1[0x48];
    if (local_8 == 0) {
      local_8 = 0x4000;
    }
    if (local_c + local_8 < 0x8001) {
LAB_00932ae6:
      puVar12 = (undefined4 *)FUN_00936e15(0x18);
      if (puVar12 == (undefined4 *)0x0) {
        return 0;
      }
      iVar8 = FUN_00936e15(local_8);
      puVar12[5] = iVar8;
      if (iVar8 != 0) {
        puVar12[2] = *param_1;
        *(ushort *)(puVar12 + 3) = uVar10;
        *(undefined2 *)((int)puVar12 + 0xe) = 0;
        *(undefined2 *)(puVar12 + 4) = (undefined2)local_8;
        FUN_00932179(puVar12);
        goto LAB_00932b2d;
      }
    }
    else {
      do {
        puVar7 = DAT_00abea0c;
        FUN_009321a7(DAT_00abea0c);
        uVar6 = *(ushort *)(puVar7 + 4);
        local_c = local_c - (uint)uVar6;
        if ((puVar12 == (undefined4 *)0x0) && (local_8 <= uVar6)) {
          puVar7[2] = *param_1;
          *(ushort *)(puVar7 + 3) = uVar10;
          *(ushort *)((int)puVar7 + 0xe) = uVar6;
          FUN_00932179(puVar7);
          puVar12 = puVar7;
        }
        else {
          FUN_00936e40(puVar7[5]);
          FUN_00936e40(puVar7);
        }
      } while (0x8000 < local_c + local_8);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00932ae6;
LAB_00932b2d:
      iVar8 = FUN_009324c0(*param_1 + 0x14,(uint)uVar10 * 0x1000 + param_1[2],0x1000,param_1[0x49]);
      if (iVar8 < 0) {
        uVar13 = puVar12[5];
      }
      else {
        iVar8 = FUN_00926d7f(puVar12[5],&local_8,param_1[0x49],0x1000);
        if (iVar8 == 0) {
          *(undefined2 *)((int)puVar12 + 0xe) = (undefined2)local_8;
          goto LAB_00932b8c;
        }
        uVar13 = puVar12[5];
      }
      FUN_00936e40(uVar13);
    }
    FUN_00936e40(puVar12);
  }
  else {
    do {
      local_c = local_c + (uint)*(ushort *)(puVar12 + 4);
      if ((*(ushort *)(puVar12 + 3) == uVar10) && (*param_1 == puVar12[2])) break;
      puVar12 = (undefined4 *)*puVar12;
    } while (puVar12 != (undefined4 *)&DAT_00abea08);
    if (puVar12 == (undefined4 *)&DAT_00abea08) goto LAB_00932a56;
    FUN_009321a7(puVar12);
LAB_00932b8c:
    FUN_0093218a(puVar12,&DAT_00abea00);
    if (uVar10 == CONCAT11(uVar3,uVar2)) {
      uVar9 = (uint)CONCAT11(uVar4,uVar5) - (uint)uVar11;
    }
    else {
      uVar9 = (uint)(ushort)(*(short *)((int)puVar12 + 0xe) - uVar11);
    }
    if ((short)uVar9 != 0) {
      iVar8 = puVar12[5];
      *param_3 = uVar9 & 0xffff;
      return (uint)uVar11 + iVar8;
    }
  }
  return 0;
}

