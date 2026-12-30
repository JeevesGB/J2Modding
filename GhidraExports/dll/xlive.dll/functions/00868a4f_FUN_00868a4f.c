// FUN_00868a4f at 00868a4f

void FUN_00868a4f(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 *local_94;
  uint local_90;
  undefined4 local_8c;
  char *local_88;
  undefined1 local_84 [88];
  undefined1 local_2c [20];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_8c = 0;
  local_88 = param_2;
  local_98 = param_3;
  local_94 = param_4;
  puVar1 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0086886f(0x30);
    if (puVar2 != (undefined4 *)0x0) {
      local_90 = 0;
      local_18[0] = '\0';
      local_18[1] = '\0';
      local_18[2] = '\0';
      local_18[3] = '\0';
      local_18[4] = '\0';
      local_18[5] = '\0';
      local_18[6] = '\0';
      local_18[7] = '\0';
      local_18[8] = '\0';
      local_18[9] = '\0';
      local_18[10] = '\0';
      local_18[0xb] = '\0';
      local_18[0xc] = '\0';
      local_18[0xd] = '\0';
      local_18[0xe] = '\0';
      local_18[0xf] = '\0';
      pcVar4 = local_88;
      local_88 = local_18 + -(int)local_88;
      do {
        if (*pcVar4 == '\0') break;
        iVar3 = toupper((int)*pcVar4);
        local_90 = local_90 + 1;
        local_88[(int)pcVar4] = (char)iVar3;
        pcVar4 = pcVar4 + 1;
      } while (local_90 < 0x10);
      iVar3 = local_98;
      FUN_009a66fe(*(undefined4 *)(local_98 + 8),*(undefined4 *)(local_98 + 4),local_18,0x10,0,0,0,0
                   ,puVar2 + 2,0x14);
      FUN_009a66fe(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),local_18,0x10,local_18,0x10
                   ,0,0,local_2c,0x14);
      FUN_0086876d(&local_a0);
      *puVar2 = local_a0;
      puVar2[1] = local_9c;
      FUN_009a63d9(local_84);
      FUN_009a6406(local_84,local_2c,8);
      FUN_009a6406(local_84,puVar2,8);
      FUN_009a64eb(local_84,puVar2 + 7,0x14);
      puVar1[1] = 0xcc;
      puVar1[2] = 0x30;
      puVar1[3] = puVar2;
      *puVar1 = *local_94;
      *local_94 = puVar1;
      goto LAB_00868bb2;
    }
  }
  local_8c = 0xc000009a;
LAB_00868bb2:
  FUN_0045228a();
  return;
}

