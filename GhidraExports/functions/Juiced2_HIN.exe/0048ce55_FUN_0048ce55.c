// FUN_0048ce55 at 0048ce55

void __thiscall FUN_0048ce55(void *this,int *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_74 [3];
  char local_71;
  int *local_70;
  int *local_6c;
  int iStack_68;
  int *local_64;
  int local_60;
  undefined1 local_5c [4];
  char local_58 [4];
  undefined1 auStack_54 [72];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_64 = param_1;
  local_5c = (undefined1  [4])param_2;
  local_58[0] = '\0';
  _memset(local_58 + 1,0,0x43);
  pcVar3 = this;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar8 = (undefined4 *)(local_5c + 3);
  do {
    pcVar1 = (char *)((int)puVar8 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  } while (*pcVar1 != '\0');
  puVar7 = this;
  for (uVar6 = (uint)((int)pcVar3 - (int)this) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar6 = (int)pcVar3 - (int)this & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  puVar8 = (undefined4 *)(local_5c + 3);
  do {
    puVar7 = puVar8;
    puVar8 = (undefined4 *)((int)puVar7 + 1);
  } while (*(char *)((int)puVar7 + 1) != '\0');
  *(undefined4 *)((int)puVar7 + 1) = 0x6674622e;
  *(undefined1 *)((int)puVar7 + 5) = 0;
  local_70 = (int *)0x0;
  piVar4 = (int *)FUN_0044acb6();
  if (*piVar4 == 0) {
    *local_64 = 0;
  }
  else {
    local_6c = (int *)0x0;
    FUN_00639400(local_70,&local_60,(char *)local_5c,0,2,3);
    piVar4 = (int *)FUN_0044acb6();
    local_71 = *piVar4 == 0;
    FUN_0040c332(&local_60);
    if (local_71 == '\0') {
      (**(code **)(*local_6c + 0x40))(1);
      iStack_68 = 0;
      FUN_00639790(local_6c,local_58,&local_60);
      piVar4 = (int *)FUN_0042a213();
      local_71 = *piVar4 == 0;
      if (local_60 != 0) {
        FUN_0056f0d0();
      }
      if (local_71 == '\0') {
        piVar4 = FUN_00571db0();
        puVar8 = (undefined4 *)FUN_0056e300(0x78,0x10,0,0,piVar4);
        if (puVar8 == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00492767(puVar8,&iStack_68);
        }
        if (iVar5 != 0) {
          if ((*(uint *)(iVar5 + 4) & 0x40000000) != 0) {
            FUN_0056f0d0();
            iVar5 = 0;
          }
          if (iVar5 != 0) {
            LOCK();
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 0x8000000;
            UNLOCK();
          }
        }
        *local_64 = iVar5;
      }
      else {
        if (param_3 != 0) {
          FUN_004320d2();
        }
        *local_64 = 0;
      }
      if (iStack_68 != 0) {
        FUN_0056f0d0();
        iStack_68 = 0;
      }
    }
    else {
      if (param_3 != 0) {
        FUN_004320d2();
      }
      *local_64 = 0;
    }
    FUN_0040c332((int *)&local_6c);
  }
  FUN_0040c332((int *)&local_70);
  __security_check_cookie(local_c ^ (uint)auStack_74);
  return;
}

