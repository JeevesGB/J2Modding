// FUN_004f7dfb at 004f7dfb

void __thiscall FUN_004f7dfb(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puStack_54;
  uint auStack_50 [17];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&puStack_54;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  puVar6 = auStack_50;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *(char *)puVar6 = cVar1;
    puVar6 = (uint *)((int)puVar6 + 1);
  } while (cVar1 != '\0');
  uVar3 = (**(code **)(*param_1 + 8))();
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_54 = (undefined4 *)0x0;
  }
  else {
    puStack_54 = FUN_0046a417(puVar5);
  }
  iVar8 = 1;
  FUN_00463c37(auStack_50);
  FUN_0046b3cd(iVar8);
  if (uVar3 != 0) {
    FUN_0046cd1d(uVar3);
  }
  FUN_0045eb8b();
  iVar8 = *(int *)((int)this + 100);
  iVar7 = *(int *)(DAT_007992b8 + 0x179c) + *(int *)((int)this + 0x68);
  *(int *)((int)this + 100) = iVar8 + 1;
  FUN_004f4992(2,iVar7,(int)puStack_54,iVar8);
  piVar4 = FUN_004f49fe(iVar7);
  FUN_004f62b2(extraout_ECX,(int)piVar4);
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  __security_check_cookie(local_c ^ (uint)&puStack_54);
  return;
}

