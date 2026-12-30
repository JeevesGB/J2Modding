// FUN_0096f1d1 at 0096f1d1

int __thiscall FUN_0096f1d1(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  
  if (param_2[7] != 0) {
    iVar2 = FUN_0096e848(param_2 + 6);
    param_2[9] = iVar2;
    if (iVar2 == 0x1500f0) {
      FUN_0096e9b7(param_2 + 6,param_2 + 10);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffefffff | 0x200000;
    }
  }
  while (param_2[1] != 5) {
    if (param_2[1] != 8) goto LAB_0096f4a6;
    iVar2 = FUN_0096e749(param_2 + 0x12);
    if (iVar2 != 0x1500f0) {
      if (iVar2 < 0) {
        uVar3 = *(uint *)(param_1 + 0x10) & 0xffffbfff | 0xa000;
LAB_0096f3dd:
        *(uint *)(param_1 + 0x10) = uVar3;
        *(int *)(param_1 + 0x14) = iVar2;
        *param_2 = -0x7feae5f9;
        goto LAB_0096f4ab;
      }
      DVar4 = GetTickCount();
      if (DVar4 < (uint)param_2[4]) goto LAB_0096f4a6;
      param_2[3] = param_2[3] + 1;
      if ((uint)param_2[3] < *(uint *)(param_1 + 0x5f4)) {
        iVar2 = FUN_0096f096(param_2);
        if (iVar2 < 0) goto LAB_0096f30a;
        goto LAB_0096f4a6;
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0xe000;
      *param_2 = -0x7feae6f5;
      goto LAB_0096f4ab;
    }
    uVar3 = FUN_0086b2fe(param_2[5],param_2 + 0x1d,param_2[0x16],param_2[0x18d]);
    if ((uVar3 & 0xffff) == 0x25) {
      if (1 < (uint)param_2[2]) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff7fff | 0x6000;
        *(uint *)(param_1 + 0x14) = uVar3;
        *param_2 = -0x7feae5f8;
        goto LAB_0096f4ab;
      }
      param_2[2] = param_2[2] + 1;
      param_2[1] = 5;
    }
    else {
      if (uVar3 == 0xc000006d) {
        iVar2 = FUN_0096e7db(param_2 + 0x12,0);
        if (iVar2 < 0) {
          uVar3 = *(uint *)(param_1 + 0x10) & 0xffff9fff | 0x8000;
          goto LAB_0096f3dd;
        }
        goto LAB_0096f4a6;
      }
      if (uVar3 == 0xc000009a) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffdfff | 0xc000;
        *param_2 = -0x7feafff8;
        goto LAB_0096f4ab;
      }
      if ((int)uVar3 < 0) {
        *(uint *)(param_1 + 0x14) = uVar3;
        uVar3 = uVar3 & 0xffff;
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff7fff | 0x6000;
        if (((uVar3 == 0x14) || (uVar3 == 0x20)) || (uVar3 == 0x1f)) {
          *param_2 = -0x7feae6eb;
        }
        else {
          *param_2 = -0x7feae6f6;
        }
        goto LAB_0096f4ab;
      }
      iVar2 = *(int *)(param_2[0x18d] + 0x714);
      if (iVar2 < 0) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff7fff | 0x6000;
        *(int *)(param_1 + 0x14) = iVar2;
        goto LAB_0096f30a;
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff5fff | 0x4000;
      *param_2 = 0x1500f0;
      param_2[1] = 99;
    }
  }
  if (param_2[9] < 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x300000;
    iVar2 = param_2[9];
  }
  else {
    if (param_2[9] != 0x1500f0) goto LAB_0096f4a6;
    piVar1 = param_2 + 0x10;
    if (*piVar1 == 0) {
      param_2[0x11] = (int)(param_2 + 0x1d);
      *piVar1 = 0x5c0;
      FUN_0096e7a5(*(undefined4 *)(param_1 + 0x18),piVar1,1,0,param_2 + 0x12);
    }
    puVar5 = (undefined4 *)(param_2[5] + 0x90);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar2 = param_2[5];
    builtin_strncpy((char *)(iVar2 + 0x90),"XBOX",4);
    builtin_strncpy((char *)(iVar2 + 0x94),".COM",4);
    *(char *)(iVar2 + 0x98) = '\0';
    iVar2 = FUN_0096f096(param_2);
    if (-1 < iVar2) {
      iVar2 = FUN_0096e7db(param_2 + 0x12,0);
      if (iVar2 < 0) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff9fff | 0x8000;
        *(int *)(param_1 + 0x14) = iVar2;
        *param_2 = -0x7feae5f9;
      }
      else {
        param_2[1] = 8;
      }
      goto LAB_0096f4a6;
    }
  }
LAB_0096f30a:
  *param_2 = iVar2;
LAB_0096f4a6:
  if (*param_2 != 0) {
LAB_0096f4ab:
    param_2[1] = 99;
  }
  return *param_2;
}

