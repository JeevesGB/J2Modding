// FUN_004f472b at 004f472b

undefined1 __fastcall FUN_004f472b(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  *(char *)(param_1 + 0x108) = *(char *)(param_1 + 0x108) + '\x01';
  pcVar1 = (char *)(*(byte *)(param_1 + 0x108) + 8 + param_1);
  *(char *)(param_1 + 0x109) = *(char *)(param_1 + 0x109) + *pcVar1;
  pcVar2 = (char *)(*(byte *)(param_1 + 0x109) + 8 + param_1);
  cVar3 = *pcVar1;
  *pcVar1 = *pcVar2;
  *pcVar2 = cVar3;
  return *(undefined1 *)
          ((byte)(*(char *)(*(byte *)(param_1 + 0x109) + 8 + param_1) +
                 *(char *)(*(byte *)(param_1 + 0x108) + 8 + param_1)) + 8 + param_1);
}

