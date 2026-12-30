// FUN_004f7d0d at 004f7d0d

void __thiscall FUN_004f7d0d(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 extraout_ECX;
  undefined4 *puVar6;
  int iVar7;
  uint uStack_54;
  uint auStack_50 [17];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_54;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  puVar5 = auStack_50;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *(char *)puVar5 = cVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while (cVar1 != '\0');
  uStack_54 = (**(code **)(*param_1 + 8))();
  piVar3 = FUN_00571db0();
  puVar6 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = FUN_0046a417(puVar4);
  }
  iVar7 = 1;
  FUN_00463c37(auStack_50);
  FUN_0046b3cd(iVar7);
  if (uStack_54 != 0) {
    FUN_0046cd1d(uStack_54);
  }
  FUN_0045eb8b();
  uStack_54 = FUN_004f3194("Player0",1);
  iVar7 = *(int *)((int)this + 100);
  *(int *)((int)this + 100) = iVar7 + 1;
  FUN_004f4992(1,uStack_54,(int)puVar6,iVar7);
  piVar3 = FUN_004f49fe(uStack_54);
  FUN_004f62b2(extraout_ECX,(int)piVar3);
  __security_check_cookie(local_c ^ (uint)&uStack_54);
  return;
}

