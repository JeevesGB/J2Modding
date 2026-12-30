// FUN_007c149c at 007c149c

int FUN_007c149c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x30))(param_1,param_2,param_3,0x14,0x40,&param_1);
  if (param_1 != 0) {
    if (*(int *)(*(int *)(iVar1 + 0x58) + 0x194) == 0) {
      uVar5 = 10;
      uVar9 = 0xd5;
      uVar8 = 0x9a;
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x194) = 0;
      iVar3 = *(int *)(*(int *)(iVar1 + 0x58) + 0x33c);
      if (iVar3 == iVar2) {
        bVar7 = true;
        pcVar4 = *(char **)(iVar1 + 0x40);
        pcVar6 = (char *)(*(int *)(iVar1 + 0x58) + 700);
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          return 1;
        }
        uVar5 = 0x33;
        uVar9 = 0xe7;
        uVar8 = 0x95;
      }
      else {
        uVar5 = 0x32;
        uVar9 = 0xe0;
        uVar8 = 0x6f;
      }
    }
    FUN_00762a94(0x14,0x8c,uVar8,s___ssl_s3_both_c_00c8b4f8,uVar9);
    FUN_007c277f(iVar1,2,uVar5);
    iVar2 = 0;
  }
  return iVar2;
}

