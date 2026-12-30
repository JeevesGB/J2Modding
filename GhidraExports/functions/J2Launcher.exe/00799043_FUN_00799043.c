// FUN_00799043 at 00799043

void FUN_00799043(void)

{
  undefined *_Memory;
  
  _Memory = PTR_DAT_00a302cc;
  if (PTR_DAT_00a302cc != (undefined *)0x0) {
    FUN_0079902a();
    _free(_Memory);
    PTR_DAT_00a302cc = (undefined *)0x0;
  }
  return;
}

