// FUN_00868c36 at 00868c36

void FUN_00868c36(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  char cVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar3 = (undefined4 *)FUN_0086886f(0x10);
  if ((puVar3 != (undefined4 *)0x0) && (iVar4 = FUN_0086886f(0x94), iVar4 != 0)) {
    FUN_008688b4(param_1);
    FUN_008689a9(param_2,param_3,local_18);
    puVar2 = (ushort *)*param_4;
    _snprintf((char *)(iVar4 + 0x14),0x80,
              "Xbox Version=%d.%02d.%04d.%d Title=0x%08X TitleVersion=%d",(uint)*puVar2,
              (uint)puVar2[1],(uint)puVar2[2],(uint)puVar2[3],param_4[2],param_4[3]);
    pcVar5 = (char *)(iVar4 + 0x14);
    *(undefined1 *)(iVar4 + 0x93) = 0;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_009a66fe(local_18,0x10,iVar4 + 0x14,pcVar5 + (1 - (iVar4 + 0x15)),0,0,0,0,iVar4,0x14);
    puVar3[3] = iVar4;
    puVar3[2] = pcVar5 + (0x15 - (iVar4 + 0x15));
    FUN_0086891f();
    puVar3[1] = 0xce;
    *puVar3 = *param_5;
    *param_5 = puVar3;
  }
  FUN_0045228a();
  return;
}

