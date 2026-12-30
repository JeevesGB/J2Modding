// FUN_00934f71 at 00934f71

int FUN_00934f71(ushort param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (-(uint)(in_EAX != 0) & 0x7ffe) + 1;
  unaff_ESI[0x28] = unaff_ESI[0x1a];
  uVar6 = *(ushort *)((int)unaff_ESI + 6);
  local_8 = (uint)uVar6;
  local_c = (uint)(short)unaff_ESI[1];
  puVar2 = (undefined4 *)*unaff_ESI;
  local_1c = (int)*(short *)((int)unaff_ESI + 10) - (int)(short)uVar6;
  iVar8 = (int)(short)unaff_ESI[2] - local_c;
  uVar3 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f) & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  local_28 = uVar3 - local_c;
  local_24 = ((short)param_1 + 8 >> 4) + (int)(short)uVar6;
  local_20 = iVar8;
  local_18 = (*(code *)*puVar2)(puVar2,&local_28,param_2);
  if (-1 < local_18) {
LAB_00935091:
    if ((short)local_8 < *(short *)((int)unaff_ESI + 10)) {
      param_2 = (ushort *)unaff_ESI[0x31];
      FUN_00934c89(unaff_ESI,local_8);
      local_14 = (undefined4 *)unaff_ESI[0xc];
      param_1 = 0;
      iVar7 = 0;
      do {
        iVar4 = (int)*(short *)((int)local_14 + 0x16) - local_c;
        iVar5 = iVar7;
        if (iVar7 < iVar4) {
          iVar5 = iVar4;
          if ((iVar8 < iVar4) && (iVar5 = iVar8, (param_1 & (ushort)local_10) == 0))
          goto LAB_00935066;
          uVar6 = ((short)iVar5 - (short)iVar7) * 0x10;
          if ((param_1 & (ushort)local_10) != 0) {
            uVar6 = uVar6 | 0xf;
          }
          puVar1 = param_2 + 1;
          *param_2 = uVar6;
          param_2 = puVar1;
          if (iVar8 <= iVar5) goto LAB_00935066;
        }
        param_1 = param_1 + *(short *)(local_14 + 2);
        local_14 = (undefined4 *)*local_14;
        iVar7 = iVar5;
      } while( true );
    }
LAB_0093509f:
    (*(code *)puVar2[3])(puVar2);
    while ((int *)unaff_ESI[0xc] != unaff_ESI + 0x13) {
      FUN_00934c60(unaff_ESI);
    }
    while ((int *)unaff_ESI[0x1a] != unaff_ESI + 0x21) {
      FUN_00934c60(unaff_ESI);
    }
    unaff_ESI[0x28] = (int)(unaff_ESI + 0x21);
    while (unaff_ESI[6] != 0) {
      iVar8 = unaff_ESI[6];
      unaff_ESI[6] = *(int *)(iVar8 + 8);
      *(int *)(iVar8 + 8) = unaff_ESI[7];
      unaff_ESI[7] = iVar8;
    }
    *(undefined2 *)(unaff_ESI + 0xb) = 1;
    unaff_ESI[8] = 0;
    unaff_ESI[9] = 0;
    unaff_ESI[10] = 0;
  }
  return local_18;
LAB_00935066:
  *param_2 = 0;
  (*(code *)puVar2[1])(puVar2,local_c,unaff_ESI[0x31]);
  if (((int *)unaff_ESI[0xc] == unaff_ESI + 0x13) && ((int *)unaff_ESI[0x1a] == unaff_ESI + 0x21))
  goto LAB_0093509f;
  local_8 = local_8 + 1;
  goto LAB_00935091;
}

