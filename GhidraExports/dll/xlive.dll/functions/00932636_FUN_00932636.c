// FUN_00932636 at 00932636

uint FUN_00932636(int param_1,uint param_2)

{
  short *psVar1;
  short *psVar2;
  ushort uVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  
  psVar2 = *(short **)(param_1 + 0x138);
  if (*psVar2 == 0) {
    if ((param_2 < 0x100) &&
       (uVar4 = (uint)*(byte *)((int)psVar2 + param_2 + 6),
       (int)uVar4 < (int)*(short *)(param_1 + 0x166))) {
      return uVar4;
    }
    return 0;
  }
  psVar1 = psVar2 + 7;
  uVar3 = CONCAT11((char)*psVar1,*(undefined1 *)((int)psVar2 + 0xf));
  psVar5 = psVar1;
  while ((int)(uint)uVar3 < (int)param_2) {
    puVar9 = (undefined1 *)((int)psVar5 + 3);
    psVar5 = psVar5 + 1;
    uVar3 = CONCAT11((char)*psVar5,*puVar9);
  }
  iVar6 = (int)psVar5 - (int)psVar1 >> 1;
  uVar4 = (uint)*(byte *)(psVar2 + 3) << 7 | (uint)(*(byte *)((int)psVar2 + 7) >> 1);
  uVar8 = (uint)CONCAT11((char)psVar2[uVar4 + iVar6 + 8],
                         *(undefined1 *)((int)(psVar2 + uVar4 + iVar6 + 8) + 1));
  if ((param_2 == 0xffff) || ((int)param_2 < (int)uVar8)) {
    uVar8 = 0;
  }
  else {
    psVar1 = psVar2 + uVar4 * 3 + iVar6 + 8;
    uVar7 = (uint)CONCAT11((char)*psVar1,*(undefined1 *)((int)psVar1 + 1));
    if (uVar7 != 0) {
      puVar9 = (undefined1 *)(uVar7 + (param_2 - uVar8) * 2 + (int)psVar1);
      param_2 = (uint)CONCAT11(*puVar9,puVar9[1]);
      uVar8 = 0;
      if (param_2 == 0) goto LAB_0093273d;
    }
    uVar8 = param_2 + ((int)(short)((ushort)*(byte *)(psVar2 + uVar4 * 2 + iVar6 + 8) << 8) |
                      (uint)*(byte *)((int)(psVar2 + uVar4 * 2 + iVar6 + 8) + 1));
  }
LAB_0093273d:
  uVar8 = uVar8 & 0x8000ffff;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffff0000) + 1;
  }
  return uVar8;
}

