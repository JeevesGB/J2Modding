// FUN_00476600 at 00476600

void * FUN_00476600(undefined4 param_1,size_t *param_2)

{
  FILE *_File;
  size_t _Size;
  void *_Memory;
  int iVar1;
  
  if (param_2 != (size_t *)0x0) {
    *param_2 = 0;
  }
  _File = (FILE *)FUN_005d9408(param_1,&DAT_00c61124);
  _Memory = (void *)0x0;
  if (_File != (FILE *)0x0) {
    _fseek(_File,0,2);
    _Size = _ftell(_File);
    if (param_2 != (size_t *)0x0) {
      *param_2 = _Size;
    }
    _fseek(_File,0,0);
    _Memory = _malloc(_Size);
    if (_Memory != (void *)0x0) {
      iVar1 = FUN_005d90e5(_Memory,_Size,1,_File);
      if (iVar1 == 1) {
        _fclose(_File);
      }
      else {
        _free(_Memory);
        _Memory = (void *)0x0;
      }
    }
  }
  return _Memory;
}

