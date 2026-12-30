// FUN_008c35fb at 008c35fb

void __thiscall FUN_008c35fb(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != *(int *)(param_1 + 8)) {
    if (param_2 == *(int *)(param_1 + 0xc)) {
      iVar3 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) {
        iVar3 = FUN_008bda64(0xfd);
        if ((iVar3 == -0x7ff8fffe) && (*(int *)(DAT_00a7b3a0 + 0x260) == 1)) {
          *param_3 = 1;
          FUN_008bd23f(0x3e3);
        }
      }
      else {
        *param_3 = 1;
        FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar3,0xfd);
      }
    }
    else {
      *param_3 = 0;
    }
    goto LAB_008c37a4;
  }
  *param_3 = 1;
  uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  local_34 = FUN_008bd2ac(uVar1);
  local_30 = 0;
  local_2c = 0;
  puVar4 = local_28;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = FUN_0053d554(0,2,&local_30);
  if (iVar3 < 0) {
    if (iVar3 != -0x7ff8fadb) goto LAB_008c37a4;
LAB_008c36d8:
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x13);
    local_38 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x7e);
    local_34 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),6);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x12);
    uVar6 = 3;
  }
  else {
    lVar5 = FUN_008c03e0();
    if (lVar5 != CONCAT44(local_2c,local_30)) goto LAB_008c36d8;
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x13);
    local_38 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6f);
    local_34 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),6);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x14);
    uVar6 = 1;
  }
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,2,&local_38,0,0,uVar6);
LAB_008c37a4:
  FUN_0045228a();
  return;
}

