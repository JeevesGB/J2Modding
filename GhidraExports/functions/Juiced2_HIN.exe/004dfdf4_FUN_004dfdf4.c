// FUN_004dfdf4 at 004dfdf4

char * FUN_004dfdf4(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *local_58c;
  int local_588 [4];
  undefined4 local_578 [349];
  
  pcVar1 = (char *)*param_1;
  pcVar5 = pcVar1;
  pcVar6 = *(char **)(pcVar1 + 4);
  while (pcVar6 != (char *)0x0) {
    uVar2 = FUN_004e0521(param_2);
    if ((char)uVar2 == '\0') {
      pcVar5 = pcVar6;
      pcVar6 = *(char **)(pcVar6 + 8);
    }
    else {
      pcVar6 = *(char **)(pcVar6 + 0xc);
    }
  }
  if (pcVar5 != pcVar1) {
    uVar2 = FUN_004e0521((undefined4 *)(pcVar5 + 0x10));
    if ((char)uVar2 == '\0') goto LAB_004dfe8f;
  }
  puVar3 = (undefined4 *)FUN_00673590();
  FUN_0040c924(local_588);
  puVar7 = local_578;
  for (iVar4 = 0xae; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004e0ac7(param_1,&local_58c,pcVar5);
  pcVar5 = local_58c;
  if (local_588[0] != 0) {
    FUN_0056e3b0(local_588[0]);
  }
LAB_004dfe8f:
  return pcVar5 + 0x20;
}

