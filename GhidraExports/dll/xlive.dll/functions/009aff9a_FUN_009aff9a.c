// FUN_009aff9a at 009aff9a

void __thiscall FUN_009aff9a(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  LONG *lpAddend;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 local_30 [10];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = *(undefined4 **)(param_2 + 8);
  local_34 = param_2;
  local_38 = param_3;
  local_3c = param_1;
  if (*(int *)(param_2 + 0x10) == 1) {
    if ((*(byte *)(param_1 + 0x2b0) & 4) != 0) {
      iVar4 = *(int *)(param_2 + 0x18);
      uVar3 = FUN_009af421(*(undefined4 *)(iVar4 + 1));
      if (puVar1[10] == 0) {
        puVar1[10] = uVar3;
      }
      uVar2 = *(uint *)(iVar4 + 5);
      puVar1[0xb] = (uVar2 << 0x10 | uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 |
                    (uint)*(byte *)(iVar4 + 8);
    }
    piVar5 = (int *)(local_3c + 0x260);
    lpAddend = (LONG *)*piVar5;
    if (lpAddend == (LONG *)0x0) {
      uVar3 = 0;
    }
    else {
      InterlockedIncrement(lpAddend);
      iVar4 = *piVar5;
      local_48 = iVar4 + 8;
      local_44 = *(undefined4 *)(iVar4 + 4);
      uVar3 = 0x80;
    }
    FUN_009aee13(puVar1[0xe],0,&local_48,lpAddend != (LONG *)0x0,0,0,uVar3,&local_40);
    puVar1[0x11] = local_40;
    if (puVar1[10] == 0) {
      puVar6 = puVar1;
      puVar7 = local_30;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uVar3 = *(undefined4 *)(local_3c + 8);
      *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
      FUN_009b6837(uVar3,0,1,local_30,0x26,puVar1,local_38);
      param_2 = local_34;
    }
  }
  else if (*(int *)(param_2 + 0x10) == 2) {
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_1 + 0x40) = 2;
      *(undefined4 *)(param_1 + 0x44) = uVar3;
    }
    else {
      puVar1[0x14] = puVar1[0x14] | 2;
    }
    *param_3 = 1;
  }
  else if (*(int *)(param_1 + 0x48) == 0) {
    FUN_009aeea3(param_2);
    local_34 = 0;
    FUN_009af465(puVar1,0);
    param_2 = local_34;
  }
  else {
    FUN_009aeea3(param_2);
    local_34 = 0;
    puVar1[0x14] = puVar1[0x14] | 4;
    *local_38 = 1;
    param_2 = local_34;
  }
  if (param_2 != 0) {
    FUN_009aeea3(param_2);
  }
  FUN_0045228a();
  return;
}

