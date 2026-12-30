// FUN_004269a0 at 004269a0

void FUN_004269a0(char *param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  void *pvVar8;
  int unaff_EDI;
  float10 fVar9;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  bVar5 = false;
  pcVar6 = FUN_00570320();
  if ((pcVar6 == (char *)0x0) ||
     (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)DAT_007a08e8 + 0x3a4) + 0x748) + 0x274) +
                       0x10) + 4) != 1)) {
    FUN_004152a3(DAT_007a08e8,param_1,0,0,0);
    uVar7 = extraout_ECX_00;
  }
  else {
    bVar5 = true;
    FUN_004152a3((void *)0x0,param_1,0,0,0);
    FUN_005c7fa0(*(undefined4 *)(*(int *)(*(int *)((int)DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),
                 0x1bf);
    FUN_005c7ed0(*(undefined4 *)(*(int *)(*(int *)((int)DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),0x2d
                );
    uVar7 = extraout_ECX;
  }
  FUN_00570730(uVar7,local_110,"<<< Setting replay cam - %s. >>>\n");
  FUN_004320d2();
  pvVar8 = DAT_007a08e8;
  iVar3 = *(int *)(*(int *)((int)DAT_007a08e8 + 0x3a4) + 0x66c);
  iVar4 = *(int *)(*(int *)(*(int *)((int)DAT_007a08e8 + 0x3a4) + 0x65c) +
                  *(int *)(iVar3 + 0x10) * 4);
  FUN_005b0690(*(void **)(iVar3 + 0x120),0x41200000);
  FUN_005b06e0(*(void **)(*(int *)(*(int *)((int)pvVar8 + 0x3a4) + 0x66c) + 0x120),0x48c35000);
  puVar1 = (uint *)(unaff_EDI + 0x100);
  *puVar1 = *puVar1 ^ ((int)*(float *)(iVar4 + 0xa8) << 0x12 ^ *puVar1) & 0x1c0000;
  fVar9 = FUN_0040d723();
  *(float *)(unaff_EDI + 0xa0) = (float)fVar9;
  fVar2 = *(float *)(iVar4 + 0xac);
  *(undefined4 *)(unaff_EDI + 0xa8) = 0;
  *(int *)(unaff_EDI + 0x118) = iVar4;
  *(float *)(unaff_EDI + 0x94) = (float)(fVar9 + (float10)fVar2);
  if (*(int *)((int)pvVar8 + 0x78) != 0) {
    (**(code **)(**(int **)(*(int *)((int)pvVar8 + 0x78) + 0x28) + 0x3c))();
    pvVar8 = DAT_007a08e8;
  }
  if (!bVar5) {
    FUN_005c7ed0(*(undefined4 *)(*(int *)(*(int *)((int)pvVar8 + 0x3a4) + 0x66c) + 0x124),0x1bf);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

