// FUN_0084d28a at 0084d28a

undefined4 * __fastcall FUN_0084d28a(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = WebCache::vftable;
  iVar1 = FUN_0084ac7e();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x51) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = RefCountedXAlloc<class_WebCache>::vftable;
  return param_1;
}

