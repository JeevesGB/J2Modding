// FUN_0051d61b at 0051d61b

void FUN_0051d61b(int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_9c [2];
  undefined4 local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_9c;
  local_94 = param_1;
  local_9c[0] = 0;
  do {
    builtin_strncpy(local_90,"goals\\",7);
    pcVar3 = (char *)((int)&local_94 + 3);
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      do {
        pcVar9 = pcVar3;
        pcVar3 = pcVar9 + 1;
      } while (pcVar9[1] != '\0');
      builtin_strncpy(pcVar9 + 1,"Goals\\",6);
      pcVar9 = pcVar9 + 7;
      pcVar3 = "";
    }
    else {
      do {
        pcVar9 = pcVar3;
        pcVar3 = pcVar9 + 1;
      } while (pcVar9[1] != '\0');
      builtin_strncpy(pcVar9 + 1,"OnlineGoals\\",0xc);
      pcVar9 = pcVar9 + 0xd;
      pcVar3 = "";
    }
    pcVar2 = (&PTR_s_L8_Rookie_Sponsor_txt_0076c750)[local_9c[0]];
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar9 = (char *)((int)&local_94 + 3);
    do {
      pcVar8 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = pcVar2;
    for (uVar7 = (uint)((int)pcVar3 - (int)pcVar2) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = (int)pcVar3 - (int)pcVar2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    piVar4 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x140,0x10,0,0,piVar4);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_00520d73();
    }
    piVar4 = local_94;
    *local_94 = (int)puVar6;
    local_9c[1] = 0;
    FUN_00521be0(0,0,puVar6,local_9c[0],local_90,1,0,local_9c + 1);
    FUN_0040c332(local_9c + 1);
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar4)(1);
    }
    local_9c[0] = local_9c[0] + 1;
  } while (local_9c[0] < 10);
  __security_check_cookie(local_c ^ (uint)local_9c);
  return;
}

