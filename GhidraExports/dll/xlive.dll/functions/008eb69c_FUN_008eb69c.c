// FUN_008eb69c at 008eb69c

int __thiscall FUN_008eb69c(int param_1,int *param_2,undefined **param_3)

{
  char cVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  LPWSTR local_c;
  int local_8;
  
  puVar8 = (undefined4 *)0x0;
  if (param_2 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  piVar9 = param_2 + (int)param_3 * 0x13;
  local_8 = 0;
  param_3 = (undefined **)*piVar9;
  piVar7 = *(int **)(param_1 + 100);
  local_c = (LPWSTR)0x0;
  for (iVar6 = 0; (piVar7 != (int *)0x0 && (iVar6 != 0)); iVar6 = iVar6 + -1) {
    piVar7 = (int *)piVar7[5];
  }
  local_10 = param_1;
  iVar6 = FUN_008eb4da(0x18);
  if (iVar6 != 0) {
    puVar8 = (undefined4 *)FUN_008eb2e4(piVar9);
  }
  iVar6 = local_10;
  if (puVar8 == (undefined4 *)0x0) {
LAB_008eb98c:
    local_8 = -0x7ff8fff2;
    goto LAB_008eb9ba;
  }
  *puVar8 = 7;
  if (param_3 == &PTR_s_Exception_0044f6ec) {
    *puVar8 = 8;
    goto LAB_008eb9ba;
  }
  if (param_3 == &PTR_DAT_0044f620) {
    *puVar8 = 1;
    param_2 = (int *)0x0;
    FUN_00543057(*(undefined4 *)(local_10 + 0x20),0x14,&param_2);
    if (param_2 != (int *)0x0) {
      puVar8[2] = param_2;
      puVar8[3] = 1;
      *param_2 = *(int *)(iVar6 + 0x28);
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x28) + 0xc);
LAB_008eb75d:
      FUN_008eb4b1(uVar5);
      goto LAB_008eb9ba;
    }
    goto LAB_008eb98c;
  }
  if (param_3 == &PTR_s_entry_0044f5f0) {
    *puVar8 = 2;
LAB_008eb82b:
    puVar4 = (undefined4 *)piVar7[2];
  }
  else {
    if ((*piVar7 == 8) || (*piVar7 == 9)) {
      *puVar8 = 9;
      goto LAB_008eb9ba;
    }
    param_3 = (undefined **)FUN_009c95f1(piVar9);
    ppuVar2 = param_3;
    do {
      cVar1 = *(char *)ppuVar2;
      ppuVar2 = (undefined **)((int)ppuVar2 + 1);
    } while (cVar1 != '\0');
    local_18 = (int)ppuVar2 - ((int)param_3 + 1);
    local_14 = MultiByteToWideChar(0xfde9,0,(LPCSTR)param_3,local_18,(LPWSTR)0x0,0);
    iVar6 = local_10;
    if (local_14 != 0) {
      local_1c = local_14 * 2;
      FUN_00543057(*(undefined4 *)(local_10 + 0x20),local_1c + 2,&local_c);
      if (local_c == (LPWSTR)0x0) goto LAB_008eb98c;
      MultiByteToWideChar(0xfde9,0,(LPCSTR)param_3,local_18,local_c,local_14);
      *(undefined2 *)(local_1c + (int)local_c) = 0;
    }
    if ((*piVar7 == 2) &&
       (iVar3 = FUN_008ec6b4(*(undefined4 *)(iVar6 + 0x60),local_c,&param_3), iVar3 != 0)) {
      *puVar8 = 3;
      goto LAB_008eb82b;
    }
    if ((*piVar7 == 7) || (local_1c = *(int *)(piVar7[2] + 4), local_1c == 0)) goto LAB_008eb9ba;
    if (*piVar7 == 5) {
      iVar3 = FUN_008ec628(local_1c);
      if (iVar3 != 0) {
        param_3 = (undefined **)0x0;
        local_8 = FUN_008ec49d(*(undefined4 *)(iVar6 + 0x20),*(undefined4 **)piVar7[2],
                               **(undefined4 **)piVar7[2],&param_3);
        if (local_8 < 0) goto LAB_008eb9ba;
        *puVar8 = 4;
        iVar6 = piVar7[2];
        puVar8[3] = 0;
        puVar8[2] = iVar6;
        iVar6 = local_1c;
LAB_008eb9a2:
        *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(iVar6 + 4);
        *(undefined ***)(puVar8[2] + 8) = param_3;
        goto LAB_008eb9ba;
      }
      *puVar8 = 6;
      goto LAB_008eb82b;
    }
    local_14 = FUN_008ec6b4(local_1c,local_c,&local_1c);
    puVar4 = (undefined4 *)piVar7[2];
    if (local_14 != 0) {
      param_3 = (undefined **)0x0;
      local_8 = FUN_008ec49d(*(undefined4 *)(iVar6 + 0x20),(int *)*puVar4,
                             puVar4[3] * *(int *)*puVar4 + local_1c,&param_3);
      if (local_8 < 0) goto LAB_008eb9ba;
      if (*(int *)(local_14 + 0xc) == 0) {
        *puVar8 = 4;
        FUN_00543057(*(undefined4 *)(iVar6 + 0x20),0x14,&param_2);
        if (param_2 != (int *)0x0) {
          puVar8[2] = param_2;
          puVar8[3] = 1;
          iVar6 = local_14;
          goto LAB_008eb9a2;
        }
      }
      else {
        if (*(short *)(param_3 + 1) == 0) {
          *(int *)(piVar7[2] + 0x10) = *(int *)(piVar7[2] + 0x10) + 1;
        }
        local_10 = 0;
        piVar7 = &local_10;
        uVar5 = FUN_008ec6ff(local_14);
        local_8 = FUN_008ec5ce(*(undefined4 *)(iVar6 + 0x20),uVar5,piVar7);
        iVar3 = local_14;
        if (local_8 < 0) goto LAB_008eb9ba;
        FUN_008ec537(local_10,*(undefined4 *)(local_14 + 0xc));
        FUN_008ec961(param_3,local_10);
        *puVar8 = 5;
        FUN_00543057(*(undefined4 *)(iVar6 + 0x20),0x14,&param_2);
        if (param_2 != (int *)0x0) {
          puVar8[2] = param_2;
          puVar8[3] = 1;
          *param_2 = local_10;
          uVar5 = *(undefined4 *)(iVar3 + 0xc);
          goto LAB_008eb75d;
        }
      }
      goto LAB_008eb98c;
    }
  }
  puVar8[3] = 0;
  puVar8[2] = puVar4;
LAB_008eb9ba:
  FUN_005430c2(local_c);
  if (local_8 < 0) {
    if (puVar8 != (undefined4 *)0x0) {
      FUN_008eb4fc(1);
    }
  }
  else {
    FUN_008eb355(puVar8);
  }
  return local_8;
}

