// FUN_006827c0 at 006827c0

undefined4 FUN_006827c0(int *param_1,int *param_2,undefined4 param_3)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *local_198;
  int local_194;
  int local_188;
  int local_184;
  int local_178;
  int local_174;
  int local_170 [4];
  int local_160 [87];
  
  bVar2 = false;
  piVar3 = FUN_00571db0();
  local_198 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar3);
  if (local_198 == (int *)0x0) {
LAB_0068281a:
    local_198 = (int *)0x0;
  }
  else {
    puVar1 = (uint *)(local_198 + 1);
    *puVar1 = 0x4001;
    *local_198 = (int)IRenderTargets::vftable;
    local_198[3] = 0;
    local_198[2] = 0;
    local_198[4] = 0;
    if ((*puVar1 & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_0068281a;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  local_170[1] = 0;
  local_170[0] = 0;
  local_170[2] = 0;
  local_160[1] = 0;
  local_160[0] = 0;
  local_160[2] = 0;
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    InterlockedExchangeAdd(param_1 + 1,0x4000);
    if ((param_1[1] & 0x40000000U) == 0) goto LAB_00682870;
    FUN_0056f130();
  }
  param_1 = (int *)0x0;
LAB_00682870:
  piVar6 = param_2;
  uVar8 = param_3;
  if ((param_1 == (int *)0x0) || (iVar4 = FUN_0056f040((int)param_1), piVar5 = param_1, iVar4 == 0))
  {
    piVar5 = (int *)0x0;
  }
  FUN_00681a60(local_160,piVar5,piVar6,uVar8,piVar3);
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  piVar3 = (int *)FUN_006810c0();
  FUN_00692a80(piVar3);
  FUN_00680fe0();
  FUN_0056c420(local_160);
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_184 == 0) {
    FUN_0056e9a0(0x150);
    local_194 = local_174 + 8 + local_178;
    *(undefined4 *)(local_178 + 0x100030) = 1;
  }
  else {
    local_194 = local_174 + 0x80020 + local_178;
  }
  local_174 = local_174 + 0x150;
  if (local_194 != 0) {
    bVar2 = true;
    piVar3 = local_198;
    if (local_198 != (int *)0x0) {
      InterlockedIncrement(local_198 + 1);
    }
    piVar6 = FUN_005723d0(&local_188);
    piVar6 = (int *)*piVar6;
    if ((piVar6 == (int *)0x0) || (iVar4 = FUN_0056f040((int)piVar6), iVar4 == 0)) {
      piVar6 = (int *)0x0;
    }
    FUN_00681a60(local_170,piVar6,param_2,param_3,piVar3);
  }
  if ((bVar2) && (local_188 != 0)) {
    FUN_0056f130();
  }
  FUN_0056e870();
  FUN_0056c420(local_170);
  if ((local_198 != (int *)0x0) &&
     (uVar7 = InterlockedDecrement(local_198 + 1), (uVar7 & 0x3fff) == 0)) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*local_198 + 0xc))();
    }
    FUN_0056f130();
  }
  return 1;
}

