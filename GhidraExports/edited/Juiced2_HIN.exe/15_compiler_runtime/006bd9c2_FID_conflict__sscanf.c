// FID_conflict:_sscanf at 006bd9c2

/* Library Function - Multiple Matches With Different Base Names
    _sscanf
    _sscanf_s
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  
  iVar1 = vscan_fn(&DAT_006c7882,(int)_Format,0,&stack0x0000000c);
  return iVar1;
}

