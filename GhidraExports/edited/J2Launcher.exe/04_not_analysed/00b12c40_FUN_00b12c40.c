// FUN_00b12c40 at 00b12c40

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b12c40(void)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  char local_4578 [1024];
  char local_4178 [1024];
  char local_3d78 [1024];
  char local_3978 [1024];
  char local_3578 [1024];
  char local_3178 [5120];
  char local_1d78 [4096];
  char local_d78 [1024];
  undefined1 local_978 [1024];
  undefined1 local_578 [1024];
  undefined1 local_178 [320];
  int aiStack_38 [10];
  uint local_10;
  int local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = 0x12c4d;
  _memset(local_578,0,0x400);
  _memset(local_4578,0,0x2800);
  _memset(local_178,0,0x140);
  _memset(local_978,0,0x400);
  (*_caseD_7)(local_578,0x400);
  (*switchD_00409f94::caseD_6)(0x400,local_978);
  FUN_00b1313a(local_978);
  FUN_00b13594(local_d78,local_578,0x400);
  pcVar3 = _strstr(local_d78,(char *)0x40a2f4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = _strstr(local_d78,(char *)0x40a2e8);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = _strstr(local_d78,"D");
      if (pcVar3 == (char *)0x0) goto LAB_00b12d32;
    }
  }
  FUN_00b13594(pcVar3,0x40a2d0,9);
LAB_00b12d32:
  uStack_8 = uStack_8 & 0xffffff;
  _sprintf(local_4578,(char *)0x40a19c,local_d78,0x40a2bc);
  _sprintf(local_4178,(char *)0x40a19c,local_578,0x40a2bc);
  _sprintf(local_3d78,(char *)0x40a19c,local_578,0x40a2ac);
  _sprintf(local_3978,"",local_578,0x40a2ac);
  _sprintf(local_3578,(char *)0x40a19c,local_978,0x40a2ac);
  _sprintf(local_3178,(char *)0x40a19c,local_978,0x40a2bc);
  _sprintf(local_1d78,(char *)0x40a29c);
  local_10 = _strlen(local_1d78);
  iVar7 = 0;
  do {
    pcVar3 = local_4578 + iVar7 * 0x400;
    iVar4 = switchD_00409f94::caseD_7(pcVar3,local_178);
    if (iVar4 != -1) {
      switchD_00409f94::caseD_5(iVar4);
      switchD_00409f94::caseD_7(pcVar3,local_178);
      sVar5 = _strlen(local_1d78);
      if (iVar7 == 0) {
        uStack_8 = CONCAT13(1,(uint3)uStack_8);
      }
      if ((uStack_8._3_1_ == '\0') || (iVar7 != 1)) {
        _sprintf(local_1d78 + sVar5,"D",pcVar3);
        piVar1 = aiStack_38 + local_c;
        local_c = local_c + 1;
        *piVar1 = (int)pcVar3;
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 6);
  sVar5 = _strlen(local_1d78);
  if (local_10 < sVar5) {
    local_10 = 0;
    FUN_00b12ba4(0,&LAB_0040a284,local_1d78,&local_10);
  }
  iVar7 = 0;
  if (0 < local_c) {
    do {
      iVar4 = aiStack_38[iVar7];
      iVar6 = switchD_00409f94::caseD_6(iVar4);
      if (iVar6 == 0) {
        uStack_8._0_3_ = (uint3)(ushort)uStack_8;
        cVar2 = FUN_00b12bf6();
        if (cVar2 == '\0') {
          (*_caseD_2)(iVar4,0,5);
        }
        else {
          FUN_00b1289a(iVar4);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_c);
  }
  (*(code *)0x8301c783)(0x80000001,0x40a25c);
  return uStack_8._2_1_ != '\0';
}

