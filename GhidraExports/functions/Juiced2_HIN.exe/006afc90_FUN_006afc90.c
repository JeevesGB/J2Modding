// FUN_006afc90 at 006afc90

undefined4 __fastcall FUN_006afc90(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_108;
  undefined4 local_107;
  int local_8;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (*(char **)(param_1 + 0x20) == (char *)0x0) {
    return 0;
  }
  pcVar1 = _strtok(*(char **)(param_1 + 0x20),"\r\n");
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  local_8 = 0;
  local_108 = 0;
  puVar5 = &local_107;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  FID_conflict__sscanf(pcVar1,"%*s %d %256[ a-zA-Z0-9]",&local_8,&local_108);
  if (local_8 == 200) {
    *(undefined4 *)(param_1 + 8) = 1;
    while (puVar3 = (uint *)_strtok((char *)0x0,"\r\n"), puVar3 != (uint *)0x0) {
      puVar2 = FUN_006b94b0(puVar3,"Content-Length:");
      if (puVar2 != (uint *)0x0) {
        FID_conflict__sscanf((char *)puVar3,"%*s %d",param_1 + 0x40);
      }
      puVar3 = FUN_006b94b0(puVar3,"Transfer-Encoding: chunked");
      if (puVar3 != (uint *)0x0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
    }
    return 1;
  }
  if (local_8 < 400) {
    if (local_8 < 500) goto LAB_006afda8;
  }
  else if (local_8 < 500) {
    *(undefined4 *)(param_1 + 8) = 1;
    do {
      pcVar1 = _strtok((char *)0x0,"\r\n");
    } while (pcVar1 != (char *)0x0);
    return 0;
  }
  if (local_8 < 600) {
    *(undefined4 *)(param_1 + 8) = 1;
    do {
      pcVar1 = _strtok((char *)0x0,"\r\n");
    } while (pcVar1 != (char *)0x0);
    return 0;
  }
LAB_006afda8:
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}

