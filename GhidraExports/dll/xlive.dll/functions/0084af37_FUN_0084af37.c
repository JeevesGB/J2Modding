// FUN_0084af37 at 0084af37

undefined4 * __fastcall FUN_0084af37(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_004365fc;
  FUN_0085b873();
  FUN_0085b873();
  param_1[6] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[7] = 0;
  FUN_00842732(param_1 + 8,0x20,"WebCacheInfo::m_pResponseBuffer");
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = RefCountedXAlloc<class_WebCacheInfo>::vftable;
  return param_1;
}

