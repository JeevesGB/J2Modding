// FUN_006b1fad at 006b1fad

void __cdecl FUN_006b1fad(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  size_t sVar8;
  undefined1 local_128 [128];
  char local_a8 [128];
  char local_28 [36];
  
  pcVar7 = local_a8;
  sVar8 = 0x80;
  iVar1 = FUN_006a8793();
  lVar6 = FUN_006a8a7f(iVar1);
  FUN_006aba5c();
  FUN_006abab6((uint)lVar6,(uint)((ulonglong)lVar6 >> 0x20),pcVar7,sVar8);
  sVar8 = _strlen(local_a8);
  _memcpy(local_128,local_a8,sVar8);
  sVar8 = _strlen(local_a8);
  FUN_006b1df2((int)local_128,(int)sVar8 / 4);
  uVar2 = FUN_006b1ea8();
  uVar3 = FUN_006b1ea8();
  uVar4 = FUN_006b1ea8();
  uVar5 = FUN_006b1ea8();
  __snprintf(local_28,0x21,"%x%x%x%x",uVar2,uVar3,uVar4,uVar5);
  _strncpy(param_1,local_28,0x21);
  return;
}

