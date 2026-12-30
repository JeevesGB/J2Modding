// FUN_0046d1e6 at 0046d1e6

void __thiscall FUN_0046d1e6(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *extraout_ECX;
  char *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  int local_21c;
  int local_218;
  undefined1 local_214 [4];
  char local_210 [4];
  undefined1 auStack_20c [123];
  undefined4 uStack_191;
  undefined1 auStack_18c [123];
  undefined4 uStack_111;
  undefined1 auStack_10c [124];
  char local_90 [132];
  uint local_c;
  
  iVar2 = DAT_007a08e8;
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_21c = *(int *)(*(int *)(DAT_007a08e8 + 0x80) + 100 + (*(uint *)*param_1 & 0xff) * 8);
  FUN_00570060(local_90,*(char **)((int)this + 4));
  pcVar3 = extraout_ECX;
  if (*(int *)(iVar2 + 0x434) != 0) {
    iVar2 = __stricmp("Tyrone",*(char **)(*(int *)((int)this + 8) + 8));
    if (iVar2 == 0) {
      pcVar3 = "Char01";
    }
    else {
      iVar2 = __stricmp("Leon",*(char **)(*(int *)((int)this + 8) + 8));
      if (iVar2 == 0) {
        pcVar3 = "Char02";
      }
      else {
        iVar2 = __stricmp("Bobby",*(char **)(*(int *)((int)this + 8) + 8));
        if (iVar2 == 0) {
          pcVar3 = "Char03";
        }
        else {
          iVar2 = __stricmp("Keiko",*(char **)(*(int *)((int)this + 8) + 8));
          if (iVar2 == 0) {
            pcVar3 = "Char04";
          }
          else {
            iVar2 = __stricmp("Tara",*(char **)(*(int *)((int)this + 8) + 8));
            if (iVar2 == 0) {
              pcVar3 = "Char05";
            }
            else {
              iVar2 = __stricmp("Crystal",*(char **)(*(int *)((int)this + 8) + 8));
              if (iVar2 == 0) {
                pcVar3 = "Char06";
              }
              else {
                pcVar3 = *(char **)(*(int *)((int)this + 8) + 8);
                iVar2 = __stricmp((char *)&PTR_DAT_00720100,pcVar3);
                if (iVar2 != 0) goto LAB_0046d315;
                pcVar3 = "Char07";
              }
            }
          }
        }
      }
    }
    FUN_00570060(local_90,pcVar3);
    pcVar3 = extraout_ECX_00;
  }
LAB_0046d315:
  FUN_00570730(pcVar3,local_210,"carsetups\\%s_%s");
  puVar1 = (undefined4 *)(local_214 + 3);
  do {
    puVar4 = puVar1;
    puVar1 = (undefined4 *)((int)puVar4 + 1);
  } while (*(char *)((int)puVar4 + 1) != '\0');
  *(undefined4 *)((int)puVar4 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  __strlwr(local_210);
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_218,local_210,0);
  if (local_218 == 0) {
    FUN_00570730(extraout_ECX_01,(char *)((int)&uStack_191 + 1),"cardecals\\%s_%s");
    puVar1 = &uStack_191;
    do {
      puVar4 = puVar1;
      puVar1 = (undefined4 *)((int)puVar4 + 1);
    } while (*(char *)((int)puVar4 + 1) != '\0');
    *(undefined4 *)((int)puVar4 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    __strlwr((char *)((int)&uStack_191 + 1));
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_214,(int)&uStack_191 + 1,0);
    if (local_214 == (undefined1  [4])0x0) {
      FUN_00570730(extraout_ECX_02,(char *)((int)&uStack_111 + 1),"cardecals\\%s_cardecals");
      puVar1 = &uStack_111;
      do {
        puVar4 = puVar1;
        puVar1 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7461642e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      __strlwr((char *)((int)&uStack_111 + 1));
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_21c,(int)&uStack_111 + 1,0);
      if (local_21c == 0) {
        if (local_214 != (undefined1  [4])0x0) {
          FUN_0056f0d0();
          local_214 = (undefined1  [4])0x0;
        }
        if (local_218 != 0) {
          FUN_0056f0d0();
        }
        goto LAB_0046d583;
      }
      local_224 = 0;
      local_228 = 1;
      FUN_0042a213();
      FUN_0045f4f5((int)(param_1 + 1));
      FUN_00481079((int)&local_228);
      FUN_0046cdec();
      FUN_00418b4b();
      if (local_21c != 0) {
        FUN_0056f0d0();
        local_21c = 0;
      }
    }
    else {
      local_21c = 0;
      local_220 = 1;
      FUN_0042a213();
      FUN_0045f4f5((int)(param_1 + 1));
      FUN_00481079((int)&local_220);
      FUN_0046cdec();
      FUN_00418b4b();
    }
    if (local_214 != (undefined1  [4])0x0) {
      FUN_0056f0d0();
      local_214 = (undefined1  [4])0x0;
    }
  }
  else {
    FUN_0046b8e6(param_1,&local_218);
    FUN_0046d5c4();
  }
  if (local_218 != 0) {
    FUN_0056f0d0();
  }
LAB_0046d583:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

