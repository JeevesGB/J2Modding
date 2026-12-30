// FUN_0057d600 at 0057d600

void FUN_0057d600(void)

{
  HANDLE pvVar1;
  undefined4 *unaff_ESI;
  HEAP_INFORMATION_CLASS HeapInformationClass;
  undefined1 **HeapInformation;
  SIZE_T HeapInformationLength;
  undefined4 local_8;
  undefined1 *local_4;
  
  pvVar1 = HeapCreate(0,0,0);
  *unaff_ESI = pvVar1;
  if (pvVar1 != (HANDLE)0x0) {
    FUN_004320d2();
  }
  HeapInformationLength = 4;
  HeapInformation = &local_4;
  HeapInformationClass = HeapCompatibilityInformation;
  local_8 = 4;
  local_4 = (undefined1 *)&local_8;
  pvVar1 = GetProcessHeap();
  HeapSetInformation(pvVar1,HeapInformationClass,HeapInformation,HeapInformationLength);
  return;
}

