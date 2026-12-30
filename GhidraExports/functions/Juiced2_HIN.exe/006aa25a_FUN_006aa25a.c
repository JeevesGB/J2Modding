// FUN_006aa25a at 006aa25a

bool __fastcall FUN_006aa25a(int param_1)

{
  undefined1 *puVar1;
  size_t sVar2;
  void *_Buf2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 0x24);
  puVar1 = *(undefined1 **)(param_1 + 0x1c);
  sVar2 = _strlen(&DAT_00796ba8);
  _Buf2 = FUN_006af5ef(puVar1,iVar3,&DAT_00796ba8,sVar2);
  bVar4 = false;
  if (_Buf2 != (void *)0x0) {
    iVar3 = _memcmp(*(void **)(param_1 + 0x30),_Buf2,0x14);
    bVar4 = iVar3 == 0;
    (*(code *)PTR__free_007651b8)(_Buf2);
  }
  return bVar4;
}

