// FUN_004f8954 at 004f8954

void __thiscall
FUN_004f8954(void *this,int param_1,undefined4 *param_2,int param_3,char *param_4,int *param_5,
            char *param_6,undefined4 param_7,int param_8)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (((param_3 != 0) && (param_3 != 2)) && (param_3 != 7)) {
    if (param_2[10] != 0) {
      FUN_004098d0(1);
    }
    iVar4 = *(int *)(DAT_007a08e8 + 0x74);
    this = *(void **)(iVar4 + 8);
    if ((this != (int *)0x0) && (*(int *)(iVar4 + 0x10) != 0)) {
      (**(code **)(*(int *)this + 0x30))(*(int *)(iVar4 + 0x10),0);
      *(undefined4 *)(iVar4 + 0x98) = 1;
      this = extraout_ECX;
    }
  }
  pcVar2 = param_6;
  do {
    cVar1 = *pcVar2;
    this = (void *)CONCAT31((int3)((uint)this >> 8),cVar1);
    pcVar2[(int)param_2 - (int)param_6] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  param_2[0xb] = 0;
  pcVar2 = *(char **)(param_1 + 0x40);
  do {
    if (pcVar2 == *(char **)(param_1 + 0x44)) {
LAB_004f89dd:
      if (param_2[0xb] == 0) {
        this = param_5;
        FUN_004320d2();
        param_2[0xb] = *(undefined4 *)(param_1 + 0x40);
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0056b340(this,*(int *)(param_1 + 8));
      }
      param_2[0xd] = 0;
      param_2[8] = 0;
      param_2[0xe] = param_7;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      if (param_2[0xb] != 0) {
        param_2[0x10] = *(undefined4 *)(param_2[0xb] + 0x48);
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
      param_2[0xf] = param_3;
      if ((param_3 == 0x10) || (param_3 == 6)) {
        param_2[9] = 0;
      }
      iVar4 = 0x44 - (int)param_4;
      do {
        cVar1 = *param_4;
        param_4[(int)param_2 + iVar4] = cVar1;
        param_4 = param_4 + 1;
      } while (cVar1 != '\0');
      iVar4 = *(int *)(param_1 + 0x58);
      if (*(int *)(param_1 + 0x54) == iVar4 * 0x84 + *(int *)(param_1 + 0x50)) {
        uVar3 = ((uint)(iVar4 * 3) >> 1) + 1;
        if (iVar4 == 0) {
          uVar3 = 1;
        }
        FUN_004ff83e((int *)(param_1 + 0x50),uVar3);
      }
      puVar6 = *(undefined4 **)(param_1 + 0x54);
      *(undefined4 **)(param_1 + 0x54) = puVar6 + 0x21;
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = param_2;
        for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      if (param_8 != 0) {
        pcVar2 = "blank";
        uVar7 = 1;
        iVar4 = FUN_00408cd6();
        FUN_00551ae0(iVar4,uVar7,pcVar2);
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        pcVar2 = (char *)(param_2[0xb] + 0x20);
        iVar4 = FUN_00408cd6();
        FUN_00550690(iVar4,param_6,pcVar2);
      }
      return;
    }
    this = param_5;
    iVar4 = __stricmp(pcVar2,(char *)param_5);
    if (iVar4 == 0) {
      param_2[0xb] = pcVar2;
      goto LAB_004f89dd;
    }
    pcVar2 = pcVar2 + 0x6c;
  } while( true );
}

