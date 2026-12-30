// FUN_00582310 at 00582310

void __fastcall FUN_00582310(undefined4 param_1,void *param_2,int param_3,int param_4)

{
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  size_t sVar7;
  undefined4 local_78 [4];
  uint local_68 [26];
  
  uVar3 = 4;
  if (in_EAX < 5) {
    uVar3 = in_EAX;
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    do {
      local_78[uVar1] = *(undefined4 *)(param_4 + uVar1 * 4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar3);
  }
  if (*(int *)((int)param_2 + 0x34) == 0) {
    FUN_00585a90(param_2,*(short *)(param_3 + 8),0x2c,1);
    return;
  }
  sVar7 = 0x2c;
  puVar5 = (uint *)((int)param_2 + 0x904);
  puVar6 = local_68;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = *(int *)((int)param_2 + 0xc);
  puVar2 = FUN_0057dfd0(iVar4,0x2c,1);
  FUN_0057e0b0(iVar4,local_68,puVar2,sVar7);
  return;
}

