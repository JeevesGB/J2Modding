// FUN_008d5bb9 at 008d5bb9

void __fastcall FUN_008d5bb9(uint *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  short local_290;
  uint local_280;
  uint local_27c;
  undefined1 local_278 [8];
  uint local_270 [154];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_27c = 0;
  if (param_1[1] == 0x3e5) goto LAB_008d5e48;
  iVar3 = Ordinal_1082(param_1 + 1);
  if ((iVar3 < 0) || ((*param_1 & 8) != 0)) goto LAB_008d5e23;
  iVar3 = FUN_008e0d1b();
  iVar4 = FUN_0094b454();
  iVar5 = FUN_008e33c2();
  iVar6 = FUN_008db1e4();
  if (iVar6 != 0 || ((iVar3 != 0 || iVar4 != 0) || iVar5 != 0)) goto LAB_008d5e48;
  memset(local_278,0,0x270);
  uVar7 = FUN_00973cfe(1);
  puVar8 = param_1 + 0x15;
  puVar11 = param_1 + 0x9c;
  local_280 = 0;
  puVar10 = local_270;
  do {
    if (((*puVar11 != 0 || puVar11[1] != 0) && ((puVar11[3] & 1) == 0)) &&
       (puVar8[0x15] != 0x80151200)) {
      puVar9 = puVar8;
      do {
        uVar1 = *puVar9;
        puVar9 = (uint *)((int)puVar9 + 1);
      } while ((char)uVar1 != '\0');
      iVar3 = (int)puVar9 - ((int)puVar8 + 1);
      local_290 = (short)iVar3 + 1;
      puVar10[-2] = 0x401;
      puVar10[-1] = iVar3 + 0x79;
      FUN_0097f71f(puVar10 + 1);
      FUN_005382d7(0xfc,0x58017,puVar10,0);
      puVar11[2] = *puVar10;
      puVar10[6] = *puVar11;
      puVar10[7] = puVar11[1];
      *(undefined4 *)((int)puVar10 + 0x6e) = uVar7;
      *(short *)(puVar10 + 8) = local_290;
      FUN_004d3bb7((int)puVar10 + 0x22);
      *(uint *)((int)puVar10 + 0x46) = param_1[0xb];
      *(uint *)((int)puVar10 + 0x4a) = param_1[0xc];
      *(uint *)((int)puVar10 + 0x4e) = param_1[0xd];
      puVar10[0x24] = (uint)puVar8;
      *(uint *)((int)puVar10 + 0x52) = param_1[0xe];
      *(uint *)((int)puVar10 + 0x56) = param_1[0xf];
      *(uint *)((int)puVar10 + 0x5a) = param_1[0x10];
      FUN_008e2c0b(local_280,(int)puVar10 + 0x5e,(int)puVar10 + 0x62);
      if ((DAT_00ab5508 == (int *)0x0) ||
         (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      local_27c = local_27c + 1;
      *(undefined2 *)(puVar10 + 0x1b) = uVar2;
      puVar10 = puVar10 + 0x27;
    }
    local_280 = local_280 + 1;
    puVar11 = puVar11 + 0x5a;
    puVar8 = puVar8 + 0x1a;
  } while (local_280 < 4);
  if (local_27c == 0) {
LAB_008d5e39:
    *param_1 = *param_1 & 0xfffffffd | 4;
  }
  else {
    iVar3 = FUN_00543057(0x14100000,local_27c * 0x1424,param_1 + 9);
    if (-1 < iVar3) {
      puVar8 = param_1 + 1;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      param_1[8] = local_27c;
      iVar3 = FUN_009821f2(local_27c,local_278,local_27c * 0x1424,param_1[9],param_1 + 1);
      if ((iVar3 == 0x3e5) || (iVar3 == 0)) goto LAB_008d5e39;
    }
LAB_008d5e23:
    if (param_1[9] != 0) {
      FUN_005430c2(param_1[9]);
      param_1[9] = 0;
    }
    *param_1 = *param_1 & 0xfffffffd;
  }
LAB_008d5e48:
  FUN_0045228a();
  return;
}

