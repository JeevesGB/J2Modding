// FUN_00679050 at 00679050

undefined4 * __thiscall FUN_00679050(void *this,uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char cVar10;
  char *pcVar11;
  int local_c;
  
  *param_1 = *param_1 + 4;
  piVar6 = FUN_00571db0();
  puVar7 = (undefined4 *)FUN_0056e300(0x80,0x10,0,0,piVar6);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    _memset(puVar7 + 0xf,0,0x40);
    *puVar7 = 0x3f800000;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0x3f800000;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0x3f800000;
    puVar7[0xb] = 0;
  }
  piVar6 = (int *)*param_1;
  uVar1 = (int)piVar6 + *piVar6 + 5;
  *param_1 = uVar1;
  if ((uVar1 & 3) != 0) {
    *param_1 = (uVar1 - (uVar1 & 3)) + 4;
  }
  cVar10 = (char)piVar6[1];
  pcVar11 = (char *)(puVar7 + 0xf);
  pcVar8 = pcVar11;
  if (cVar10 != '\0') {
    do {
      *pcVar8 = cVar10;
      cVar10 = pcVar8[(int)((int)(piVar6 + 1) + (1 - (int)pcVar11))];
      pcVar8 = pcVar8 + 1;
    } while (cVar10 != '\0');
  }
  *pcVar8 = '\0';
  puVar9 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar9 + 4);
  uVar2 = puVar9[1];
  uVar3 = puVar9[2];
  uVar4 = puVar9[3];
  *puVar7 = *puVar9;
  puVar7[1] = uVar2;
  puVar7[2] = uVar3;
  puVar7[3] = uVar4;
  puVar9 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar9 + 4);
  uVar2 = puVar9[1];
  uVar3 = puVar9[2];
  uVar4 = puVar9[3];
  puVar7[4] = *puVar9;
  puVar7[5] = uVar2;
  puVar7[6] = uVar3;
  puVar7[7] = uVar4;
  puVar5 = (undefined4 *)*param_1;
  *param_1 = (uint)(puVar5 + 4);
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  puVar7[8] = *puVar5;
  puVar7[9] = uVar2;
  puVar7[10] = uVar3;
  puVar7[0xb] = uVar4;
  FUN_00679400(puVar9 + 4,(int)puVar7);
  pcVar8 = *(char **)(*(int *)((int)this + 8) + puVar7[0x1f] * 8);
  cVar10 = *pcVar8;
  while (cVar10 != '\0') {
    pcVar8 = pcVar8 + 1;
    *pcVar11 = cVar10;
    pcVar11 = pcVar11 + 1;
    cVar10 = *pcVar8;
  }
  *pcVar11 = '\0';
  local_c = *(int *)*param_1;
  *param_1 = (uint)((int *)*param_1 + 1);
  if (0 < local_c) {
    do {
      puVar9 = FUN_00679050(this,param_1,param_2 + 1);
      puVar9[0xc] = puVar7;
      if (puVar7[0xd] == 0) {
        puVar7[0xd] = puVar9;
      }
      else {
        puVar9[0xe] = *(undefined4 *)(puVar7[0xd] + 0x38);
        *(undefined4 **)(puVar7[0xd] + 0x38) = puVar9;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x2c);
    if (*(void **)((int)this + 0x28) != (void *)0x0) {
      FUN_00679bf0(*(void **)((int)this + 0x28),FUN_00678fc0,(int)this + 0x2c);
    }
  }
  return puVar7;
}

