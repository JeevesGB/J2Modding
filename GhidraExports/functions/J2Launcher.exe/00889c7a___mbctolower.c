// __mbctolower at 00889c7a

/* Library Function - Single Match
    __mbctolower
   
   Library: Visual Studio 2003 Release */

uint __cdecl __mbctolower(uint _Ch)

{
  int iVar1;
  pthreadmbcinfo ptVar2;
  undefined2 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 uStack_6;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadmbcinfo *)(iVar1 + 0x60);
  if (ptVar2 != (pthreadmbcinfo)PTR_DAT_00ad3e74) {
    ptVar2 = ___updatetmbcinfo();
  }
  if (_Ch < 0x100) {
    if ((ptVar2->mbctype[_Ch + 5] & 0x10) != 0) {
      _Ch = (uint)(char)ptVar2->mbcasemap[_Ch + 4];
    }
  }
  else {
    _local_8 = CONCAT11((char)_Ch,(char)(_Ch >> 8));
    if (((ptVar2->mbctype[(_Ch >> 8 & 0xff) + 5] & 4) != 0) &&
       (iVar1 = FUN_005dd884(*(undefined4 *)ptVar2->mbulinfo,0x100,&local_8,2,&local_c,2,
                             ptVar2->mbcodepage,1), iVar1 != 0)) {
      _Ch = (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
    }
  }
  return _Ch;
}

