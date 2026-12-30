// FUN_0060c700 at 0060c700

int * FUN_0060c700(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *param_1;
  cVar3 = '\x01';
  iVar7 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    pbVar2 = (byte *)*param_3;
    iVar6 = *(int *)(iVar1 + 4);
    do {
      iVar7 = iVar6;
      uVar4 = FUN_0060c100(*(byte **)(iVar7 + 0x10),pbVar2);
      cVar3 = (char)uVar4;
      if (cVar3 == '\0') {
        iVar6 = *(int *)(iVar7 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar7 + 8);
      }
    } while (iVar6 != 0);
  }
  if (cVar3 != '\0') {
    if (iVar7 == *(int *)(iVar1 + 8)) {
      piVar5 = (int *)FUN_0060c820(param_1,&param_3,iVar7,iVar7);
      *param_2 = *piVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    FUN_0060c7d0();
  }
  uVar4 = FUN_0060c100((byte *)*param_3,*(byte **)(iVar7 + 0x10));
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)FUN_0060c820(param_1,&param_3,0,iVar7);
    *param_2 = *piVar5;
    *(undefined1 *)(param_2 + 1) = 1;
    return param_2;
  }
  *param_2 = iVar7;
  *(undefined1 *)(param_2 + 1) = 0;
  return param_2;
}

